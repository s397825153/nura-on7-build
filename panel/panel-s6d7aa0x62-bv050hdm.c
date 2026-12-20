// SPDX-License-Identifier: GPL-2.0-only
// Copyright (c) 2026 FIXME
// Generated with linux-mdss-dsi-panel-driver-generator from vendor device tree:
//   Copyright (c) 2013, The Linux Foundation. All rights reserved. (FIXME)

#include <linux/delay.h>
#include <linux/gpio/consumer.h>
#include <linux/module.h>
#include <linux/of.h>
#include <linux/regulator/consumer.h>

#include <video/mipi_display.h>

#include <drm/drm_mipi_dsi.h>
#include <drm/drm_modes.h>
#include <drm/drm_panel.h>
#include <drm/drm_probe_helper.h>

struct s6d7aa0x62_bv050hdm {
	struct drm_panel panel;
	struct mipi_dsi_device *dsi;
	struct regulator_bulk_data supplies[2];
	struct gpio_desc *reset_gpio;
};

static inline
struct s6d7aa0x62_bv050hdm *to_s6d7aa0x62_bv050hdm(struct drm_panel *panel)
{
	return container_of(panel, struct s6d7aa0x62_bv050hdm, panel);
}

static void s6d7aa0x62_bv050hdm_reset(struct s6d7aa0x62_bv050hdm *ctx)
{
	gpiod_set_value_cansleep(ctx->reset_gpio, 0);
	msleep(20);
	gpiod_set_value_cansleep(ctx->reset_gpio, 1);
	usleep_range(1000, 2000);
	gpiod_set_value_cansleep(ctx->reset_gpio, 0);
	msleep(20);
}

static int s6d7aa0x62_bv050hdm_on(struct s6d7aa0x62_bv050hdm *ctx)
{
	struct mipi_dsi_device *dsi = ctx->dsi;
	struct device *dev = &dsi->dev;
	int ret;

	dsi->mode_flags |= MIPI_DSI_MODE_LPM;

	mipi_dsi_dcs_write_seq(dsi, 0xf0, 0x5a, 0x5a);
	mipi_dsi_dcs_write_seq(dsi, 0xf1, 0x5a, 0x5a);
	mipi_dsi_dcs_write_seq(dsi, 0xfc, 0xa5, 0xa5);
	mipi_dsi_dcs_write_seq(dsi, 0xd0, 0x00, 0x10);
	mipi_dsi_dcs_write_seq(dsi, 0xb1, 0x12);
	mipi_dsi_dcs_write_seq(dsi, 0xb2, 0x14, 0x22, 0x2f, 0x18);
	mipi_dsi_dcs_write_seq(dsi, 0xb3, 0x11);
	mipi_dsi_dcs_write_seq(dsi, 0xba,
			       0x03, 0x19, 0x19, 0x11, 0x03, 0x05, 0x18, 0x18,
			       0x77);
	mipi_dsi_dcs_write_seq(dsi, 0xbc, 0x00, 0x4e, 0x0b);
	mipi_dsi_dcs_write_seq(dsi, 0xc0, 0x80, 0x80, 0x30);
	mipi_dsi_dcs_write_seq(dsi, 0xc1, 0x03);
	usleep_range(1000, 2000);
	mipi_dsi_dcs_write_seq(dsi, 0xc2, 0x00);
	usleep_range(10000, 11000);
	mipi_dsi_dcs_write_seq(dsi, 0xc3, 0x40, 0x00, 0x28);
	mipi_dsi_dcs_write_seq(dsi, 0xee,
			       0xa8, 0x00, 0x95, 0x00, 0xa8, 0x00, 0x95, 0x00);
	mipi_dsi_dcs_write_seq(dsi, 0xf2, 0x02, 0x10, 0x10, 0xc4, 0x80);
	mipi_dsi_dcs_write_seq(dsi, 0xf3,
			       0x01, 0x93, 0x20, 0x22, 0x80, 0x05, 0x25, 0x3c,
			       0x26, 0x00);
	mipi_dsi_dcs_write_seq(dsi, 0xf7,
			       0x01, 0x1b, 0x08, 0x0c, 0x09, 0x0d, 0x01, 0x01,
			       0x01, 0x04, 0x06, 0x01, 0x01, 0x00, 0x00, 0x1a,
			       0x01, 0x1b, 0x0a, 0x0e, 0x0b, 0x0f, 0x01, 0x01,
			       0x01, 0x05, 0x07, 0x01, 0x01, 0x00, 0x00, 0x1a);
	mipi_dsi_dcs_write_seq(dsi, 0xef,
			       0x34, 0x12, 0x98, 0xba, 0x10, 0x80, 0x24, 0x80,
			       0x80, 0x80, 0x00, 0x00, 0x00, 0x44, 0xa0, 0x82,
			       0x00);
	mipi_dsi_dcs_write_seq(dsi, 0xf6, 0x60, 0x25, 0x05, 0x00, 0x00, 0x03);
	mipi_dsi_dcs_write_seq(dsi, 0xcd,
			       0x2e, 0x2e, 0x2e, 0x2e, 0x2e, 0x2e, 0x2e, 0x2e,
			       0x2e, 0x2e, 0x2e, 0x2e, 0x2e);
	mipi_dsi_dcs_write_seq(dsi, 0xce,
			       0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00, 0x00,
			       0x00, 0x00, 0x00, 0x00, 0x00);
	mipi_dsi_dcs_write_seq(dsi, MIPI_DCS_WRITE_CONTROL_DISPLAY, 0x2c);
	mipi_dsi_dcs_write_seq(dsi, MIPI_DCS_WRITE_POWER_SAVE, 0x01);
	mipi_dsi_dcs_write_seq(dsi, 0xfa,
			       0x01, 0x3f, 0x09, 0x0c, 0x00, 0x01, 0x06, 0x04,
			       0x04, 0x0c, 0x10, 0x15, 0x16, 0x18, 0x1c, 0x20,
			       0x2a);
	mipi_dsi_dcs_write_seq(dsi, 0xfb,
			       0x01, 0x3f, 0x09, 0x0c, 0x00, 0x01, 0x06, 0x04,
			       0x04, 0x0c, 0x10, 0x15, 0x16, 0x18, 0x1c, 0x20,
			       0x2a);
	mipi_dsi_dcs_write_seq(dsi, 0xf0, 0xa5, 0xa5);
	mipi_dsi_dcs_write_seq(dsi, 0xf1, 0xa5, 0xa5);
	mipi_dsi_dcs_write_seq(dsi, 0xfc, 0x5a, 0x5a);

	ret = mipi_dsi_dcs_exit_sleep_mode(dsi);
	if (ret < 0) {
		dev_err(dev, "Failed to exit sleep mode: %d\n", ret);
		return ret;
	}
	msleep(120);

	/* Backlight control via DCS (stock: bl_ctrl_dcs). Set brightness to max. */
	mipi_dsi_dcs_write_seq(dsi, 0x51, 0xff);
	mipi_dsi_dcs_write_seq(dsi, MIPI_DCS_WRITE_CONTROL_DISPLAY, 0x2c);

	ret = mipi_dsi_dcs_set_display_on(dsi);
	if (ret < 0) {
		dev_err(dev, "Failed to set display on: %d\n", ret);
		return ret;
	}
	msleep(20);

	return 0;
}

static int s6d7aa0x62_bv050hdm_off(struct s6d7aa0x62_bv050hdm *ctx)
{
	struct mipi_dsi_device *dsi = ctx->dsi;
	struct device *dev = &dsi->dev;
	int ret;

	dsi->mode_flags &= ~MIPI_DSI_MODE_LPM;

	ret = mipi_dsi_dcs_set_display_off(dsi);
	if (ret < 0) {
		dev_err(dev, "Failed to set display off: %d\n", ret);
		return ret;
	}
	usleep_range(10000, 11000);

	ret = mipi_dsi_dcs_enter_sleep_mode(dsi);
	if (ret < 0) {
		dev_err(dev, "Failed to enter sleep mode: %d\n", ret);
		return ret;
	}
	msleep(120);

	return 0;
}

static int s6d7aa0x62_bv050hdm_prepare(struct drm_panel *panel)
{
	struct s6d7aa0x62_bv050hdm *ctx = to_s6d7aa0x62_bv050hdm(panel);
	struct device *dev = &ctx->dsi->dev;
	int ret;

	ret = regulator_bulk_enable(ARRAY_SIZE(ctx->supplies), ctx->supplies);
	if (ret < 0) {
		dev_err(dev, "Failed to enable regulators: %d\n", ret);
		return ret;
	}

	s6d7aa0x62_bv050hdm_reset(ctx);

	ret = s6d7aa0x62_bv050hdm_on(ctx);
	if (ret < 0) {
		dev_err(dev, "Failed to initialize panel: %d\n", ret);
		gpiod_set_value_cansleep(ctx->reset_gpio, 1);
		regulator_bulk_disable(ARRAY_SIZE(ctx->supplies), ctx->supplies);
		return ret;
	}

	return 0;
}

static int s6d7aa0x62_bv050hdm_unprepare(struct drm_panel *panel)
{
	struct s6d7aa0x62_bv050hdm *ctx = to_s6d7aa0x62_bv050hdm(panel);
	struct device *dev = &ctx->dsi->dev;
	int ret;

	ret = s6d7aa0x62_bv050hdm_off(ctx);
	if (ret < 0)
		dev_err(dev, "Failed to un-initialize panel: %d\n", ret);

	gpiod_set_value_cansleep(ctx->reset_gpio, 1);
	regulator_bulk_disable(ARRAY_SIZE(ctx->supplies), ctx->supplies);

	return 0;
}

static const struct drm_display_mode s6d7aa0x62_bv050hdm_mode = {
	.clock = (720 + 104 + 42 + 154) * (1280 + 16 + 4 + 12) * 60 / 1000,
	.hdisplay = 720,
	.hsync_start = 720 + 104,
	.hsync_end = 720 + 104 + 42,
	.htotal = 720 + 104 + 42 + 154,
	.vdisplay = 1280,
	.vsync_start = 1280 + 16,
	.vsync_end = 1280 + 16 + 4,
	.vtotal = 1280 + 16 + 4 + 12,
	.width_mm = 62,
	.height_mm = 106,
	.type = DRM_MODE_TYPE_DRIVER,
};

static int s6d7aa0x62_bv050hdm_get_modes(struct drm_panel *panel,
					 struct drm_connector *connector)
{
	return drm_connector_helper_get_modes_fixed(connector, &s6d7aa0x62_bv050hdm_mode);
}

static const struct drm_panel_funcs s6d7aa0x62_bv050hdm_panel_funcs = {
	.prepare = s6d7aa0x62_bv050hdm_prepare,
	.unprepare = s6d7aa0x62_bv050hdm_unprepare,
	.get_modes = s6d7aa0x62_bv050hdm_get_modes,
};

static int s6d7aa0x62_bv050hdm_probe(struct mipi_dsi_device *dsi)
{
	struct device *dev = &dsi->dev;
	struct s6d7aa0x62_bv050hdm *ctx;
	int ret;

	ctx = devm_kzalloc(dev, sizeof(*ctx), GFP_KERNEL);
	if (!ctx)
		return -ENOMEM;

	ctx->supplies[0].supply = "vdd3";
	ctx->supplies[1].supply = "vci";
	ret = devm_regulator_bulk_get(dev, ARRAY_SIZE(ctx->supplies),
				      ctx->supplies);
	if (ret < 0)
		return dev_err_probe(dev, ret, "Failed to get regulators\n");

	ctx->reset_gpio = devm_gpiod_get(dev, "reset", GPIOD_OUT_HIGH);
	if (IS_ERR(ctx->reset_gpio))
		return dev_err_probe(dev, PTR_ERR(ctx->reset_gpio),
				     "Failed to get reset-gpios\n");

	ctx->dsi = dsi;
	mipi_dsi_set_drvdata(dsi, ctx);

	dsi->lanes = 4;
	dsi->format = MIPI_DSI_FMT_RGB888;
	dsi->mode_flags = MIPI_DSI_MODE_VIDEO | MIPI_DSI_MODE_VIDEO_BURST |
			  MIPI_DSI_MODE_NO_EOT_PACKET |
			  MIPI_DSI_MODE_VIDEO_NO_HBP;

	drm_panel_init(&ctx->panel, dev, &s6d7aa0x62_bv050hdm_panel_funcs,
		       DRM_MODE_CONNECTOR_DSI);
	ctx->panel.prepare_prev_first = true;

	drm_panel_add(&ctx->panel);

	ret = mipi_dsi_attach(dsi);
	if (ret < 0) {
		drm_panel_remove(&ctx->panel);
		return dev_err_probe(dev, ret, "Failed to attach to DSI host\n");
	}

	return 0;
}

static void s6d7aa0x62_bv050hdm_remove(struct mipi_dsi_device *dsi)
{
	struct s6d7aa0x62_bv050hdm *ctx = mipi_dsi_get_drvdata(dsi);
	int ret;

	ret = mipi_dsi_detach(dsi);
	if (ret < 0)
		dev_err(&dsi->dev, "Failed to detach from DSI host: %d\n", ret);

	drm_panel_remove(&ctx->panel);
}

static const struct of_device_id s6d7aa0x62_bv050hdm_of_match[] = {
	{ .compatible = "samsung,s6d7aa0x62-bv050hdm" }, // FIXME
	{ /* sentinel */ }
};
MODULE_DEVICE_TABLE(of, s6d7aa0x62_bv050hdm_of_match);

static struct mipi_dsi_driver s6d7aa0x62_bv050hdm_driver = {
	.probe = s6d7aa0x62_bv050hdm_probe,
	.remove = s6d7aa0x62_bv050hdm_remove,
	.driver = {
		.name = "panel-s6d7aa0x62-bv050hdm",
		.of_match_table = s6d7aa0x62_bv050hdm_of_match,
	},
};
module_mipi_dsi_driver(s6d7aa0x62_bv050hdm_driver);

MODULE_AUTHOR("linux-mdss-dsi-panel-driver-generator <fix@me>"); // FIXME
MODULE_DESCRIPTION("DRM driver for ss_dsi_panel_S6D7AA0X62_BV050HDM_HD");
MODULE_LICENSE("GPL");
