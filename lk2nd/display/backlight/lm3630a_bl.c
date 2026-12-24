#include <blsp_qup.h>
#include <debug.h>
#include <mipi_dsi_i2c.h>
#include <platform/gpio.h>
#include "lm3630a_bl.h"

#define BL_ADDR         0x38
#define BL_EN_GPIO      118

#define LM3630_FB           0
#define LM3630_PWM_CTRL     0
#define LM3630_PWM_ACTIVE   0

#define LM3630_BANK_A_CTRL  0x04
#define LM3630_BANK_B_CTRL  0x00

#define LM3630_BRT_A        200
#define LM3630_BRT_B        0

#define LM3630_MAXCU_A      20
#define LM3630_MAXCU_B      0

#define LM3630_TAG "lm3630: "

static int lm3630_write(uint8_t reg, uint8_t val)
{
    int ret;

    dprintf(CRITICAL,
            LM3630_TAG "I2C WRITE addr=0x%02x reg=0x%02x val=0x%02x\n",
            BL_ADDR, reg, val);

    ret = mipi_dsi_i2c_write_byte(BL_ADDR, reg, val);

    if (ret) {
        dprintf(CRITICAL,
                LM3630_TAG "I2C WRITE FAILED reg=0x%02x val=0x%02x ret=%d\n",
                reg, val, ret);
    } else {
        dprintf(CRITICAL,
                LM3630_TAG "I2C WRITE OK reg=0x%02x\n", reg);
    }

    return ret;
}

static int lm3630_read(uint8_t reg, uint8_t *val)
{
    int ret;

    ret = mipi_dsi_i2c_read_byte(BL_ADDR, reg, val);

    if (ret) {
        dprintf(CRITICAL,
                "lm3630: READ FAILED reg=0x%02x ret=%d\n",
                reg, ret);
        return ret;
    }

    dprintf(CRITICAL,
            "lm3630: READ reg=0x%02x val=0x%02x\n",
            reg, *val);

    return 0;
}

static void lm3630_dump_registers(void)
{
    static const uint8_t regs[] = {
        0x00, 0x01, 0x02, 0x03, 0x04,
        0x05, 0x06, 0x09, 0x0A, 0x0B,
        0x12, 0x13, 0x1F
    };

    uint8_t val;
    unsigned int i;

    dprintf(CRITICAL, LM3630_TAG "registers:");

    for (i = 0; i < sizeof(regs) / sizeof(regs[0]); i++) {
        if (lm3630_read(regs[i], &val))
            dprintf(CRITICAL, " %02X=??", regs[i]);
        else
            dprintf(CRITICAL, " %02X=%02X", regs[i], val);
    }

    dprintf(CRITICAL, "\n");
}

static int lm3630_init(void)
{
    uint8_t val;
    const char *stage = "unknown";

    dprintf(CRITICAL, LM3630_TAG "init: begin\n");

    val = ((LM3630_FB & 3) << 3) |
          ((LM3630_PWM_ACTIVE & 1) << 2) |
          (LM3630_PWM_CTRL & 3);

    stage = "CONFIG";
    if (lm3630_write(LM3630_REG_CONFIG, val))
        goto fail;

    stage = "BOOST";
    if (lm3630_write(LM3630_REG_BOOST, 0x78))
        goto fail;

    val = ((LM3630_BANK_B_CTRL & 1) << 1) |
          (LM3630_BANK_A_CTRL & 7) | 0x10;

    stage = "CTRL";
    if (lm3630_write(LM3630_REG_CTRL, val))
        goto fail;

    val &= ~0x80;
    if (lm3630_write(LM3630_REG_CTRL, val))
        goto fail;

    stage = "MAXCU";
    if (lm3630_write(LM3630_REG_MAXCU_A, LM3630_MAXCU_A))
        goto fail;

    if (lm3630_write(LM3630_REG_MAXCU_B, LM3630_MAXCU_B))
        goto fail;

    stage = "BRIGHTNESS_A";
    if (LM3630_BANK_A_CTRL &&
        lm3630_write(LM3630_REG_BRT_A, LM3630_BRT_A))
        goto fail;

    stage = "BRIGHTNESS_B";
    if (LM3630_BANK_B_CTRL &&
        lm3630_write(LM3630_REG_BRT_B, LM3630_BRT_B))
        goto fail;

    dprintf(CRITICAL, LM3630_TAG "init: success\n");
    return 0;

fail:
    dprintf(CRITICAL, LM3630_TAG
            "init: failed at %s (reg=0x%02x, val=0x%02x)\n",
            stage,
            stage[0] == 'C' && stage[1] == 'O' ?
                LM3630_REG_CONFIG :
            stage[0] == 'B' && stage[1] == 'O' ?
                LM3630_REG_BOOST : 0,
            val);

    return -1;
}

int target_display_post_on(void)
{
    int ret;

    dprintf(CRITICAL,
            LM3630_TAG "target_display_post_on begin\n");

    dprintf(CRITICAL,
            LM3630_TAG "enable GPIO=%d configure output\n",
            BL_EN_GPIO);

    gpio_tlmm_config(BL_EN_GPIO, 0, GPIO_OUTPUT, GPIO_NO_PULL,
                     GPIO_8MA, GPIO_DISABLE);

    gpio_set_dir(BL_EN_GPIO, 2);

    dprintf(CRITICAL,
            LM3630_TAG "enable GPIO configured, attempting I2C init\n");

    ret = mipi_dsi_i2c_device_init(BLSP_ID_1, QUP_ID_5);

    if (ret) {
        dprintf(CRITICAL,
                LM3630_TAG "QUP init FAILED BLSP_ID=%d QUP_ID=%d ret=%d\n",
                BLSP_ID_1, QUP_ID_5, ret);
        return 0;
    }

    dprintf(CRITICAL,
            LM3630_TAG "QUP init SUCCESS BLSP_ID=%d QUP_ID=%d\n",
            BLSP_ID_1, QUP_ID_5);

    if (lm3630_init())
        dprintf(CRITICAL,
                LM3630_TAG "backlight initialization failed\n");

    dprintf(CRITICAL,
            LM3630_TAG "target_display_post_on end\n");

    return 0;
}