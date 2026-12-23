// SPDX-License-Identifier: GPL-2.0-only
// Copyright (c) 2026 FIXME
// Generated with linux-mdss-dsi-panel-driver-generator from vendor device tree:
//   Copyright (c) 2014, The Linux Foundation. All rights reserved. (FIXME)

#ifndef _PANEL_OPPO15005TRULY_FWVGA_VIDEO_H_
#define _PANEL_OPPO15005TRULY_FWVGA_VIDEO_H_

#include <mipi_dsi.h>
#include <panel_display.h>
#include <panel.h>
#include <string.h>

static struct panel_config oppo15005truly_fwvga_video_panel_data = {
	.panel_node_id = "qcom,mdss_dsi_oppo15005truly_fwvga_video",
	.panel_controller = "dsi:0:",
	.panel_compatible = "qcom,mdss-dsi-panel",
	.panel_type = 0,
	.panel_destination = "DISPLAY_1",
	/* .panel_orientation not supported yet */
	.panel_framerate = 58,
	.panel_lp11_init = 1,
	.panel_init_delay = 0,
};

static struct panel_resolution oppo15005truly_fwvga_video_panel_res = {
	.panel_width = 480,
	.panel_height = 854,
	.hfront_porch = 80,
	.hback_porch = 80,
	.hpulse_width = 10,
	.hsync_skew = 0,
	.vfront_porch = 36,
	.vback_porch = 2,
	.vpulse_width = 8,
	/* Borders not supported yet */
};

static struct color_info oppo15005truly_fwvga_video_color = {
	.color_format = 24,
	.color_order = DSI_RGB_SWAP_RGB,
	.underflow_color = 0xff,
	/* Borders and pixel packing not supported yet */
};

static char oppo15005truly_fwvga_video_on_cmd_0[] = {
	0x04, 0x00, 0x39, 0xc0, 0xb9, 0xff, 0x83, 0x79
};
static char oppo15005truly_fwvga_video_on_cmd_1[] = {
	0x0a, 0x00, 0x39, 0xc0, 0xba, 0x41, 0x83, 0xa8,
	0x4d, 0xb2, 0x24, 0x00, 0x00, 0x50, 0xff, 0xff
};
static char oppo15005truly_fwvga_video_on_cmd_2[] = {
	0x11, 0x00, 0x39, 0xc0, 0xb1, 0x44, 0x19, 0x19,
	0x31, 0x31, 0x90, 0xd0, 0xee, 0x9e, 0x80, 0x38,
	0x38, 0xf8, 0x32, 0x22, 0x22, 0xff, 0xff, 0xff
};
static char oppo15005truly_fwvga_video_on_cmd_3[] = {
	0x0a, 0x00, 0x39, 0xc0, 0xb2, 0x80, 0xfe, 0x0a,
	0x07, 0x00, 0x50, 0x11, 0x42, 0x1d, 0xff, 0xff
};
static char oppo15005truly_fwvga_video_on_cmd_4[] = {
	0x0b, 0x00, 0x39, 0xc0, 0xb4, 0x0d, 0x81, 0x0f,
	0x83, 0x01, 0x0f, 0x10, 0x8e, 0x13, 0x8e, 0xff
};
static char oppo15005truly_fwvga_video_on_cmd_5[] = {
	0x05, 0x00, 0x39, 0xc0, 0xc7, 0x00, 0x00, 0x00,
	0xc0, 0xff, 0xff, 0xff
};
static char oppo15005truly_fwvga_video_on_cmd_6[] = {
	0x02, 0x00, 0x39, 0xc0, 0xcc, 0x02, 0xff, 0xff
};
static char oppo15005truly_fwvga_video_on_cmd_7[] = {
	0x02, 0x00, 0x39, 0xc0, 0xd2, 0x66, 0xff, 0xff
};
static char oppo15005truly_fwvga_video_on_cmd_8[] = {
	0x24, 0x00, 0x39, 0xc0, 0xd3, 0x00, 0x00, 0x00,
	0x00, 0x00, 0x04, 0x04, 0x32, 0x10, 0x07, 0x00,
	0x07, 0x03, 0x5f, 0x03, 0x5f, 0x00, 0x00, 0x00,
	0x00, 0x17, 0x11, 0x07, 0x07, 0x13, 0x07, 0x07,
	0x23, 0x08, 0x00, 0x00, 0x00, 0x0a, 0x00, 0x11
};
static char oppo15005truly_fwvga_video_on_cmd_9[] = {
	0x24, 0x00, 0x39, 0xc0, 0xd5, 0x21, 0x20, 0x18,
	0x18, 0x01, 0x00, 0x03, 0x02, 0x0f, 0x0e, 0x0d,
	0x0c, 0x25, 0x24, 0x18, 0x18, 0x18, 0x18, 0x18,
	0x18, 0x18, 0x18, 0x18, 0x18, 0x18, 0x18, 0x18,
	0x18, 0x18, 0x18, 0x18, 0x18, 0x00, 0x00, 0x03
};
static char oppo15005truly_fwvga_video_on_cmd_10[] = {
	0x21, 0x00, 0x39, 0xc0, 0xd6, 0x24, 0x25, 0x18,
	0x18, 0x00, 0x01, 0x02, 0x03, 0x0c, 0x0d, 0x0e,
	0x0f, 0x20, 0x21, 0x18, 0x18, 0x18, 0x18, 0x18,
	0x18, 0x18, 0x18, 0x18, 0x18, 0x18, 0x18, 0x18,
	0x18, 0x18, 0x18, 0x18, 0x18, 0xff, 0xff, 0xff
};
static char oppo15005truly_fwvga_video_on_cmd_11[] = {
	0x2b, 0x00, 0x39, 0xc0, 0xe0, 0x00, 0x00, 0x01,
	0x35, 0x3d, 0x3f, 0x0e, 0x38, 0x06, 0x09, 0x0b,
	0x17, 0x0f, 0x11, 0x13, 0x12, 0x13, 0x07, 0x11,
	0x13, 0x18, 0x00, 0x00, 0x02, 0x36, 0x3d, 0x3f,
	0x0f, 0x38, 0x05, 0x07, 0x0a, 0x15, 0x0e, 0x11,
	0x13, 0x11, 0x13, 0x07, 0x11, 0x12, 0x16, 0xff
};
static char oppo15005truly_fwvga_video_on_cmd_12[] = {
	0x02, 0x00, 0x39, 0xc0, 0xbd, 0x00, 0xff, 0xff
};
static char oppo15005truly_fwvga_video_on_cmd_13[] = {
	0x2c, 0x00, 0x39, 0xc0, 0xc1, 0x01, 0x00, 0x08,
	0x11, 0x18, 0x20, 0x28, 0x2f, 0x37, 0x3f, 0x47,
	0x4e, 0x55, 0x5d, 0x64, 0x6b, 0x72, 0x7a, 0x82,
	0x8a, 0x92, 0x9b, 0xa3, 0xab, 0xb4, 0xbb, 0xc3,
	0xcc, 0xd3, 0xdb, 0xe4, 0xed, 0xf6, 0xff, 0xb2,
	0xde, 0xc7, 0x07, 0x41, 0x08, 0x40, 0xb0, 0xc0
};
static char oppo15005truly_fwvga_video_on_cmd_14[] = {
	0x02, 0x00, 0x39, 0xc0, 0xbd, 0x01, 0xff, 0xff
};
static char oppo15005truly_fwvga_video_on_cmd_15[] = {
	0x2b, 0x00, 0x39, 0xc0, 0xc1, 0x00, 0x08, 0x10,
	0x17, 0x1f, 0x26, 0x2e, 0x35, 0x3d, 0x44, 0x4b,
	0x53, 0x59, 0x60, 0x67, 0x6e, 0x76, 0x7d, 0x85,
	0x8c, 0x94, 0x9d, 0xa5, 0xad, 0xb5, 0xbc, 0xc4,
	0xcc, 0xd3, 0xdb, 0xe4, 0xec, 0xf4, 0xab, 0x75,
	0x7c, 0xff, 0x12, 0xc0, 0x00, 0x00, 0x80, 0xff
};
static char oppo15005truly_fwvga_video_on_cmd_16[] = {
	0x02, 0x00, 0x39, 0xc0, 0xbd, 0x02, 0xff, 0xff
};
static char oppo15005truly_fwvga_video_on_cmd_17[] = {
	0x2b, 0x00, 0x39, 0xc0, 0xc1, 0x00, 0x08, 0x10,
	0x17, 0x1f, 0x26, 0x2e, 0x34, 0x3d, 0x44, 0x4b,
	0x52, 0x59, 0x60, 0x66, 0x6e, 0x75, 0x7c, 0x84,
	0x8b, 0x93, 0x9b, 0xa3, 0xab, 0xb4, 0xbb, 0xc2,
	0xca, 0xd1, 0xd9, 0xe2, 0xea, 0xf2, 0xa6, 0x73,
	0x11, 0x4c, 0x12, 0x67, 0x01, 0x43, 0x00, 0xff
};
static char oppo15005truly_fwvga_video_on_cmd_18[] = {
	0x03, 0x00, 0x39, 0xc0, 0xb6, 0x5a, 0x5a, 0xff
};
static char oppo15005truly_fwvga_video_on_cmd_19[] = {
	0x02, 0x00, 0x39, 0xc0, 0xe4, 0x00, 0xff, 0xff
};
static char oppo15005truly_fwvga_video_on_cmd_20[] = {
	0x02, 0x00, 0x39, 0xc0, 0x35, 0x00, 0xff, 0xff
};
static char oppo15005truly_fwvga_video_on_cmd_21[] = {
	0x11, 0x00, 0x05, 0x80
};
static char oppo15005truly_fwvga_video_on_cmd_22[] = {
	0x29, 0x00, 0x05, 0x80
};

static struct mipi_dsi_cmd oppo15005truly_fwvga_video_on_command[] = {
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_0), oppo15005truly_fwvga_video_on_cmd_0, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_1), oppo15005truly_fwvga_video_on_cmd_1, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_2), oppo15005truly_fwvga_video_on_cmd_2, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_3), oppo15005truly_fwvga_video_on_cmd_3, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_4), oppo15005truly_fwvga_video_on_cmd_4, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_5), oppo15005truly_fwvga_video_on_cmd_5, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_6), oppo15005truly_fwvga_video_on_cmd_6, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_7), oppo15005truly_fwvga_video_on_cmd_7, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_8), oppo15005truly_fwvga_video_on_cmd_8, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_9), oppo15005truly_fwvga_video_on_cmd_9, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_10), oppo15005truly_fwvga_video_on_cmd_10, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_11), oppo15005truly_fwvga_video_on_cmd_11, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_12), oppo15005truly_fwvga_video_on_cmd_12, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_13), oppo15005truly_fwvga_video_on_cmd_13, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_14), oppo15005truly_fwvga_video_on_cmd_14, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_15), oppo15005truly_fwvga_video_on_cmd_15, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_16), oppo15005truly_fwvga_video_on_cmd_16, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_17), oppo15005truly_fwvga_video_on_cmd_17, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_18), oppo15005truly_fwvga_video_on_cmd_18, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_19), oppo15005truly_fwvga_video_on_cmd_19, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_20), oppo15005truly_fwvga_video_on_cmd_20, 0 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_21), oppo15005truly_fwvga_video_on_cmd_21, 150 },
	{ sizeof(oppo15005truly_fwvga_video_on_cmd_22), oppo15005truly_fwvga_video_on_cmd_22, 16 },
};

static char oppo15005truly_fwvga_video_off_cmd_0[] = {
	0x28, 0x00, 0x05, 0x80
};
static char oppo15005truly_fwvga_video_off_cmd_1[] = {
	0x10, 0x00, 0x05, 0x80
};

static struct mipi_dsi_cmd oppo15005truly_fwvga_video_off_command[] = {
	{ sizeof(oppo15005truly_fwvga_video_off_cmd_0), oppo15005truly_fwvga_video_off_cmd_0, 50 },
	{ sizeof(oppo15005truly_fwvga_video_off_cmd_1), oppo15005truly_fwvga_video_off_cmd_1, 120 },
};

static struct command_state oppo15005truly_fwvga_video_state = {
	.oncommand_state = 0,
	.offcommand_state = 1,
};

static struct commandpanel_info oppo15005truly_fwvga_video_command_panel = {
	/* Unused, this is a video mode panel */
};

static struct videopanel_info oppo15005truly_fwvga_video_video_panel = {
	.hsync_pulse = 1,
	.hfp_power_mode = 1,
	.hbp_power_mode = 1,
	.hsa_power_mode = 1,
	.bllp_eof_power_mode = 1,
	.bllp_power_mode = 1,
	.traffic_mode = 2,
	/* This is bllp_eof_power_mode and bllp_power_mode combined */
	.bllp_eof_power = 1 << 3 | 1 << 0,
};

static struct lane_configuration oppo15005truly_fwvga_video_lane_config = {
	.dsi_lanes = 2,
	.dsi_lanemap = 1,
	.lane0_state = 1,
	.lane1_state = 1,
	.lane2_state = 0,
	.lane3_state = 0,
	.force_clk_lane_hs = 0,
};

static const uint32_t oppo15005truly_fwvga_video_timings[] = {
	0x7b, 0x1a, 0x10, 0x00, 0x3c, 0x42, 0x14, 0x1c, 0x15, 0x03, 0x04, 0x00
};

static struct panel_timing oppo15005truly_fwvga_video_timing_info = {
	.tclk_post = 0x04,
	.tclk_pre = 0x1a,
};

static struct panel_reset_sequence oppo15005truly_fwvga_video_reset_seq = {
	.pin_state = { 1, 0, 1 },
	.sleep = { 20, 20, 20 },
	.pin_direction = 2,
};

static struct backlight oppo15005truly_fwvga_video_backlight = {
	.bl_interface_type = BL_WLED,
	.bl_min_level = 1,
	.bl_max_level = 255,
};

static inline void panel_oppo15005truly_fwvga_video_select(struct panel_struct *panel,
							   struct msm_panel_info *pinfo,
							   struct mdss_dsi_phy_ctrl *phy_db)
{
	panel->paneldata = &oppo15005truly_fwvga_video_panel_data;
	panel->panelres = &oppo15005truly_fwvga_video_panel_res;
	panel->color = &oppo15005truly_fwvga_video_color;
	panel->videopanel = &oppo15005truly_fwvga_video_video_panel;
	panel->commandpanel = &oppo15005truly_fwvga_video_command_panel;
	panel->state = &oppo15005truly_fwvga_video_state;
	panel->laneconfig = &oppo15005truly_fwvga_video_lane_config;
	panel->paneltiminginfo = &oppo15005truly_fwvga_video_timing_info;
	panel->panelresetseq = &oppo15005truly_fwvga_video_reset_seq;
	panel->backlightinfo = &oppo15005truly_fwvga_video_backlight;
	pinfo->mipi.panel_on_cmds = oppo15005truly_fwvga_video_on_command;
	pinfo->mipi.panel_off_cmds = oppo15005truly_fwvga_video_off_command;
	pinfo->mipi.num_of_panel_on_cmds = ARRAY_SIZE(oppo15005truly_fwvga_video_on_command);
	pinfo->mipi.num_of_panel_off_cmds = ARRAY_SIZE(oppo15005truly_fwvga_video_off_command);
	memcpy(phy_db->timing, oppo15005truly_fwvga_video_timings, TIMING_SIZE);
	phy_db->regulator_mode = DSI_PHY_REGULATOR_LDO_MODE;
}

#endif /* _PANEL_OPPO15005TRULY_FWVGA_VIDEO_H_ */
