#!/usr/bin/env bash
# DTB: Samsung O7 CHN PROJECT Rev00 (SM-G6000), extracted from stock AP boot.img
# Panel: S6D7AA0X62_BV050HDM (720x1280 video mode), confirmed by archived device-samsung-on7
OPTIONS=(-r vdd3 -r vci --no-backlight)
PANELS=(
	[s6d7aa0x62_bv050hdm_hd]="samsung,s6d7aa0x62-bv050hdm"
)
