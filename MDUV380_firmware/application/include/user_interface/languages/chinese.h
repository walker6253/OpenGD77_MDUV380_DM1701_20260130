/* -*- coding: binary; -*- */
/*
 * Copyright (C) 2019-2025 Roger Clark, VK3KYY / G4KYF
 *
 *
 * Redistribution and use in source and binary forms, with or without modification, are permitted provided that the following conditions
 * are met:
 *
 * 1. Redistributions of source code must retain the above copyright notice, this list of conditions and the following disclaimer.
 *
 * 2. Redistributions in binary form must reproduce the above copyright notice, this list of conditions and the following disclaimer
 *    in the documentation and/or other materials provided with the distribution.
 *
 * 3. Neither the name of the copyright holder nor the names of its contributors may be used to endorse or promote products derived
 *    from this software without specific prior written permission.
 *
 * 4. Use of this source code or binary releases for commercial purposes is strictly forbidden. This includes, without limitation,
 *    incorporation in a commercial product or incorporation into a product or project which allows commercial use.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS" AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT
 * LIMITED TO, THE IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT
 * HOLDER OR CONTRIBUTORS BE LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT
 * LIMITED TO, PROCUREMENT OF SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS INTERRUPTION) HOWEVER CAUSED AND ON
 * ANY THEORY OF LIABILITY, WHETHER IN CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE) ARISING IN ANY WAY OUT OF THE
 * USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE POSSIBILITY OF SUCH DAMAGE.
 *
 */
/*
 * Translators:
 *
 *
 * Rev:
 */
#ifndef USER_INTERFACE_LANGUAGES_CHINESE_H_
#define USER_INTERFACE_LANGUAGES_CHINESE_H_
/********************************************************************
 *
 * VERY IMPORTANT.
 * This file should not be saved with UTF-8 encoding
 * Use Notepad++ on Windows with ANSI encoding
 * or emacs on Linux with windows-1252-unix encoding
 *
 ********************************************************************/
#if defined(PLATFORM_GD77) || defined(PLATFORM_GD77S) || defined(PLATFORM_DM1801) || defined(PLATFORM_DM1801A) || defined(PLATFORM_RD5R)
__attribute__((section(".upper_text")))
#endif
const stringsTable_t chineseLanguage =
{
.magicNumber                            = { LANGUAGE_TAG_MAGIC_NUMBER, LANGUAGE_TAG_VERSION },
.LANGUAGE_NAME 				= "\xD6\xD0\xCE\xC4", // MaxLen: 16
.menu					= "\xD6\xF7\xB2\xCB\xB5\xA5", // MaxLen: 16
.credits				= "\xD6\xC2\xD0\xBB", // MaxLen: 16
.zone					= "\xC7\xF8\xD3\xF2", // MaxLen: 16
.rssi					= "\xB3\xA1\xC7\xBF\xCF\xD4\xCA\xBE", // MaxLen: 16
.battery				= "\xB5\xE7\xB3\xD8", // MaxLen: 16
.contacts				= "\xC1\xAA\xCF\xB5\xC8\xCB", // MaxLen: 16
.last_heard				= "\xBB\xD8\xCB\xDD\xBD\xE7\xC3\xE6", // MaxLen: 16
.firmware_info				= "\xB9\xCC\xBC\xFE\xD0\xC5\xCF\xA2", // MaxLen: 16
.options				= "\xD1\xA1\xCF\xEE\xC9\xE8\xB6\xA8", // MaxLen: 16
.display_options			= "\xCF\xD4\xCA\xBE\xC9\xE8\xD6\xC3", // MaxLen: 16
.sound_options				= "\xC9\xF9\xD2\xF4\xC9\xE8\xD6\xC3", // MaxLen: 16
.channel_details			= "\xD0\xC5\xB5\xC0\xCF\xEA\xC7\xE9", // MaxLen: 16
.language				= "\xD3\xEF\xD1\xD4", // MaxLen: 16
.new_contact				= "\xD0\xC2\xC1\xAA\xCF\xB5\xC8\xCB", // MaxLen: 16
.dmr_contacts				= "\x44\x4D\x52\xC1\xAA\xCF\xB5\xC8\xCB", // MaxLen: 16
.contact_details			= "\xC1\xAA\xCF\xB5\xC8\xCB\xCF\xEA\xC7\xE9", // MaxLen: 16
.hotspot_mode				= "\xC8\xC8\xB5\xE3\xC4\xA3\xCA\xBD", // MaxLen: 16
.built					= "Built", // MaxLen: 16
.zones					= "\xC7\xF8\xD3\xF2", // MaxLen: 16
.keypad					= "\xB0\xB4\xBC\xFC", // MaxLen: 12 (with .ptt)
.ptt					= "PTT", // MaxLen: 12 (with .keypad, .mode)
.locked					= "\xD2\xD1\xCB\xF8\xB6\xA8", // MaxLen: 15
.press_sk2_plus_star			= "\xB0\xB4\x20\x53\x4B\x32\x20\x2B\x20\x2A", // MaxLen: 16
.to_unlock				= "\xBD\xE2\xCB\xF8", // MaxLen: 16
.unlocked				= "\xD2\xD1\xBD\xE2\xCB\xF8", // MaxLen: 15
.power_off				= "\xB9\xD8\xBB\xFA\x2E\x2E\x2E\x2E\x2E\x2E", // MaxLen: 16
.error					= "\xB4\xED\xCE\xF3", // MaxLen: 8
.rx_only				= "\xD6\xBB\xBD\xD3\xCA\xD5", // MaxLen: 14
.out_of_band				= "\xB3\xAC\xB3\xF6\xB7\xB6\xCE\xA7", // MaxLen: 14
.timeout				= "\xB3\xAC\xCA\xB1", // MaxLen: 8
.tg_entry				= "\xCA\xE4\xC8\xEB\xD7\xE9\xBA\xF4\xBA\xC5\xC2\xEB", // MaxLen: 15
.pc_entry				= "\xCA\xE4\xC8\xEB\xB8\xF6\xBA\xF4\xBA\xC5\xC2\xEB", // MaxLen: 15
.user_dmr_id				= "\xC4\xFA\xB5\xC4\x20\x44\x4D\x52\x20\x49\x44", // MaxLen: 15
.contact 				= "\xC1\xAA\xCF\xB5\xC8\xCB", // MaxLen: 15
.accept_call				= "\xBB\xD8\xB4\xF0\xBA\xF4\xBD\xD0", // MaxLen: 16
.private_call				= "\xB5\xA5\xBA\xF4", // MaxLen: 16
.squelch				= "\xBE\xB2\xD4\xEB", // MaxLen: 8
.quick_menu 				= "\xBF\xEC\xBD\xDD\xB2\xCB\xB5\xA5", // MaxLen: 16
.filter					= "FM\xB9\xFD\xC2\xCB", // MaxLen: 7 (with ':' + settings: .none, "CC", "CC,TS", "CC,TS,TG")
.all_channels				= "\xC8\xAB\xB2\xBF", // MaxLen: 16
.gotoChannel				= "\xD7\xAA\xB5\xBD",  // MaxLen: 11 (" 1024")
.scan					= "\xC9\xA8\xC3\xE8", // MaxLen: 16
.channelToVfo				= "\xD0\xC5\xB5\xC0\x2D\x2D\x3E\x20\x56\x46\x4F", // MaxLen: 16
.vfoToChannel				= "\x56\x46\x4F\x20\x2D\x2D\x3E\xD0\xC5\xB5\xC0", // MaxLen: 16
.vfoToNewChannel			= "\x56\x46\x4F\x20\x2D\x2D\x3E\xD0\xC2\xD0\xC5\xB5\xC0", // MaxLen: 16
.group					= "\xD7\xE9", // MaxLen: 16 (with .type)
.private				= "\xB5\xA5\xBA\xF4", // MaxLen: 16 (with .type)
.all					= "\xC8\xAB\xBA\xF4", // MaxLen: 16 (with .type)
.type					= "\xC0\xE0\xD0\xCD", // MaxLen: 16 (with .type)
.timeSlot				= "\xCA\xB1\xCF\xB6", // MaxLen: 16 (plus ':' and  .none, '1' or '2')
.none					= "\xC3\xBB\xD3\xD0", // MaxLen: 16 (with .timeSlot, "Rx CTCSS:" and ""Tx CTCSS:", .filter/.mode/.dmr_beep)
.contact_saved				= "\xC1\xAA\xCF\xB5\xC8\xCB\xD2\xD1\xB4\xE6", // MaxLen: 16
.duplicate				= "\xB8\xB4\xD6\xC6", // MaxLen: 16
.tg					= "TG",  // MaxLen: 8
.pc					= "PC", // MaxLen: 8
.ts					= "TS", // MaxLen: 8
.mode					= "\xC4\xA3\xCA\xBD",  // MaxLen: 12
.colour_code				= "\xC9\xAB\xC2\xEB", // MaxLen: 16 (with ':' * .n_a)
.n_a					= "\xCE\xDE",// MaxLen: 16 (with ':' * .colour_code)
.bandwidth				= "\xB4\xF8\xBF\xED", // MaxLen: 16 (with ':' + .n_a, "25kHz" or "12.5kHz")
.stepFreq				= "\xB2\xBD\xBD\xF8", // MaxLen: 7 (with ':' + xx.xxkHz fitted)
.tot					= "\xB3\xAC\xCA\xB1\xB6\xA8\xCA\xB1\xC6\xF7", // MaxLen: 16 (with ':' + .off or 15..3825)
.off					= "\xB9\xD8", // MaxLen: 16 (with ':' + .timeout_beep, .band_limits, aprs_decay)
.zone_skip				= "\xCC\xF8\xB9\xFD\xC7\xF8\xD3\xF2", // MaxLen: 16 (with ':' + .yes or .no)
.all_skip				= "\xCC\xF8\xB9\xFD\xC8\xAB\xB2\xBF", // MaxLen: 16 (with ':' + .yes or .no)
.yes					= "\xCA\xC7", // MaxLen: 16 (with ':' + .zone_skip, .all_skip)
.no					= "\xB7\xF1", // MaxLen: 16 (with ':' + .zone_skip, .all_skip, .aprs_decay)
.tg_list				= "\xD7\xE9\xC1\xD0\xB1\xED", // MaxLen: 16 (with ':' and codeplug group name)
.on					= "\xBF\xAA", // MaxLen: 16 (with ':' + .band_limits)
.timeout_beep				= "\xB3\xAC\xCA\xB1\xBE\xAF\xB8\xE6", // MaxLen: 16 (with ':' + .n_a or 5..20 + 's')
.list_full				= "\xC1\xD0\xB1\xED\xD2\xD1\xC2\xFA",
.dmr_cc_scan				= "\xC9\xAB\xC2\xEB\xC9\xA8\xC3\xE8", // MaxLen: 12 (with ':' + settings: .on or .off).
.band_limits				= "\xC6\xB5\xB6\xCE\xCF\xDE\xD6\xC6", // MaxLen: 16 (with ':' + .on or .off)
.beep_volume				= "\xBE\xAF\xB8\xE6\xD2\xF4\xC1\xBF", // MaxLen: 16 (with ':' + -24..6 + 'dB')
.dmr_mic_gain				= "\x44\x4D\x52\x20\x4D\x49\x43\xD4\xF6\xD2\xE6", // MaxLen: 16 (with ':' + -33..12 + 'dB')
.fm_mic_gain				= "\x46\x4D\x20\x4D\x49\x43\xD4\xF6\xD2\xE6", // MaxLen: 16 (with ':' + 0..31)
.key_long				= "\xBC\xFC\xB3\xA4\xB0\xB4\xCA\xB1\xBC\xE4", // MaxLen: 11 (with ':' + x.xs fitted)
.key_repeat				= "\xBC\xFC\xD6\xD8\xB8\xB4\xCB\xD9\xB6\xC8", // MaxLen: 11 (with ':' + x.xs fitted)
.dmr_filter_timeout			= "\xCA\xB1\xCF\xB6\xD7\xA4\xC1\xF4", // MaxLen: 16 (with ':' + 1..90 + 's')
.brightness				= "\xB1\xB3\xB9\xE2\xC1\xC1\xB6\xC8", // MaxLen: 16 (with ':' + 0..100 + '%')
.brightness_off				= "\xB4\xFD\xBB\xFA\xC1\xC1\xB6\xC8", // MaxLen: 16 (with ':' + 0..100 + '%')
.contrast				= "\xB6\xD4\xB1\xC8\xB6\xC8", // MaxLen: 16 (with ':' + 12..30)
.screen_invert				= "\xB7\xB4\xC9\xAB", // MaxLen: 16
.screen_normal				= "\xD5\xFD\xB3\xA3", // MaxLen: 16
.backlight_timeout			= "\xB1\xB3\xB9\xE2\xD1\xD3\xCA\xB1", // MaxLen: 16 (with ':' + .no to 30s)
.scan_delay				= "\xC9\xA8\xC3\xE8\xD1\xD3\xB3\xD9", // MaxLen: 16 (with ':' + 1..30 + 's')
.yes___in_uppercase			= "\xCA\xC7", // MaxLen: 8 (choice above green/red buttons)
.no___in_uppercase			= "\xB7\xF1", // MaxLen: 8 (choice above green/red buttons)
.DISMISS				= "\xB7\xC5\xC6\xFA", // MaxLen: 8 (choice above green/red buttons)
.scan_mode				= "\xC9\xA8\xC3\xE8\xC4\xA3\xCA\xBD", // MaxLen: 16 (with ':' + .hold, .pause or .stop)
.hold					= "\xB1\xA3\xC1\xF4", // MaxLen: 16 (with ':' + .scan_mode)
.pause					= "\xD4\xDD\xCD\xA3", // MaxLen: 16 (with ':' + .scan_mode)
.list_empty				= "\xC1\xD0\xB1\xED\xBF\xD5\xB0\xD7", // MaxLen: 16
.delete_contact_qm			= "\xC9\xBE\xB3\xFD\xC1\xAA\xCF\xB5\xC8\xCB\x3F", // MaxLen: 16
.contact_deleted			= "\xC1\xAA\xCF\xB5\xC8\xCB\xD2\xD1\xC9\xBE\xB3\xFD\x09", // MaxLen: 16
.contact_used				= "\xC1\xAA\xCF\xB5\xC8\xCB\xD2\xD1\xCA\xB9\xD3\xC3", // MaxLen: 16
.in_tg_list				= "\xCD\xA8\xBB\xB0\xD7\xE9\xC1\xD0\xB1\xED\xC4\xDA", // MaxLen: 16
.select_tx				= "\xD1\xA1\xD4\xF1\xB7\xA2\xC9\xE4", // MaxLen: 16
.edit_contact				= "\xB1\xE0\xBC\xAD\xC1\xAA\xCF\xB5\xC8\xCB", // MaxLen: 16
.delete_contact				= "\xC9\xBE\xB3\xFD\xC1\xAA\xCF\xB5\xC8\xCB", // MaxLen: 16
.group_call				= "\xD7\xE9\xBA\xF4", // MaxLen: 16
.all_call				= "\xC8\xAB\xBA\xF4", // MaxLen: 16
.tone_scan				= "\xD1\xC6\xD2\xF4\xC9\xA8\xC3\xE8", // MaxLen: 16
.low_battery				= "\xB5\xCD\xB5\xE7\xC1\xBF\x21\x21\x21", // MaxLen: 16
.Auto					= "\xD7\xD4\xB6\xAF", // MaxLen 16 (with .mode + ':', .mode)
.manual					= "\xCA\xD6\xB6\xAF",  // MaxLen 16 (with .mode + ':', .mode)
.ptt_toggle				= "\x50\x54\x54\xB1\xA3\xB3\xD6", // MaxLen 16 (with ':' + .on or .off)
.private_call_handling			= "\xD4\xCA\xD0\xED\xB5\xA5\xBA\xF4", // MaxLen 16 (with ':' + .on or .off)
.stop					= "\xCD\xA3\xD6\xB9", // Maxlen 16 (with ':' + .scan_mode/.dmr_beep)
.one_line				= "\x31\xD0\xD0", // MaxLen 16 (with ':' + .contact)
.two_lines				= "\x32\xD0\xD0", // MaxLen 16 (with ':' + .contact)
.new_channel				= "\xD0\xC2\xD0\xC5\xB5\xC0", // MaxLen: 16, leave room for a space and four channel digits after
.priority_order				= "\xCB\xB3\xD0\xF2", // MaxLen 16 (with ':' + 'Cc/DB/TA')
.dmr_beep				= "\x44\x4D\x52\xCC\xE1\xCA\xBE\xD2\xF4", // MaxLen 16 (with ':' + .star/.stop/.both/.none)
.start					= "\xBF\xAA\xCA\xBC", // MaxLen 16 (with ':' + .dmr_beep)
.both					= "\xC8\xAB\xD1\xA1", // MaxLen 16 (with ':' + .dmr_beep)
.vox_threshold                          = "\xC9\xF9\xBF\xD8\xB7\xA7\xD6\xB5", // MaxLen 16 (with ':' + .off or 1..30)
.vox_tail                               = "\xC9\xF9\xBF\xD8\xD1\xD3\xCA\xB1", // MaxLen 16 (with ':' + .n_a or '0.0s')
.audio_prompt				= "\xCC\xE1\xCA\xBE",// Maxlen 16 (with ':' + .silent, .beep or .voice_prompt_level_1)
.silent                                 = "\xBE\xB2\xD2\xF4", // Maxlen 16 (with ':' + audio_prompt)
.rx_beep				= "\xBD\xD3\xCA\xD5\xCC\xE1\xCA\xBE", // MaxLen 16 (with ':' + .carrier/.talker/.both/.none)
.beep					= "\xB7\xE4\xC3\xF9\xD2\xF4", // Maxlen 16 (with ':' + audio_prompt)
.voice_prompt_level_1			= "\xD3\xEF\xD2\xF4", // Maxlen 16 (with ':' + audio_prompt, satellite "mode")
.transmitTalkerAliasTS1			= "\xB7\xA2\xC9\xE4\xB1\xF0\xC3\xFB\x54\x53\x31", // Maxlen 16 (with ':' + .on or .off)
.squelch_VHF				= "\x56\x48\x46\xBE\xB2\xD4\xEB",// Maxlen 16 (with ':' + XX%)
.squelch_220				= "\x32\x32\x30\xBE\xB2\xD4\xEB",// Maxlen 16 (with ':' + XX%)
.squelch_UHF				= "\x55\x48\x46\xBE\xB2\xD4\xEB", // Maxlen 16 (with ':' + XX%)
.display_screen_invert 			= "\xC6\xC1\xC4\xBB\xD1\xD5\xC9\xAB", // Maxlen 16 (with ':' + .screen_normal or .screen_invert)
.openGD77 				= "OpenGD77",// Do not translate
.talkaround 				= "\xCD\xD1\xCD\xF8\xB9\xA6\xC4\xDC", // Maxlen 16 (with ':' + .on , .off or .n_a)
.APRS 					= "APRS", // Maxlen 16 (with ':' + .transmitTalkerAliasTS1 or transmitTalkerAliasTS2)
.no_keys 				= "\xCE\xDE\xBC\xFC\xD2\xF4", // Maxlen 16 (with ':' + audio_prompt)
.gitCommit				= "Git commit",
.voice_prompt_level_2			= "\xD3\xEF\xD2\xF4\x32\xB5\xB5", // Maxlen 16 (with ':' + audio_prompt)
.voice_prompt_level_3			= "\xD3\xEF\xD2\xF4\x33\xB5\xB5", // Maxlen 16 (with ':' + audio_prompt)
.dmr_filter				= "\x44\x4D\x52\xB9\xFD\xC2\xCB",// MaxLen: 12 (with ':' + settings: "TG" or "Ct" or "TGL")
.talker					= "\xCD\xA8\xBB\xB0\xD5\xDF",
.dmr_ts_filter				= "\xCA\xB1\xCF\xB6\xB9\xFD\xC2\xCB", // MaxLen: 12 (with ':' + settings: .on or .off)
.dtmf_contact_list			= "\x44\x54\x4D\x46\xC1\xAA\xCF\xB5\xC8\xCB", // Maxlen: 16
.channel_power				= "\xB9\xA6\xC2\xCA", //Displayed as "Ch Power:" + .from_master or "Ch Power:"+ power text e.g. "Power:500mW" . Max total length 16
.from_master				= "\xB8\xFA\xCB\xE6\xCF\xB5\xCD\xB3",// Displayed if per-channel power is not enabled  the .channel_power, and also with .location in APRS settings.
.set_quickkey				= "\xBF\xEC\xBD\xDD\xBC\xFC\xC9\xE8\xD6\xC3", // 快捷键设置MaxLen: 16
.dual_watch				= "\xCB\xAB\xCA\xD8", // MaxLen: 16
.info					= "\xCF\xD4\xCA\xBE\xD0\xC5\xCF\xA2", // MaxLen: 16 (with ':' + .off or .ts or .pwr or .both)
.pwr					= "\xB9\xA6\xC2\xCA",
.user_power				= "\xD3\xC3\xBB\xA7\xB9\xA6\xC2\xCA",
.temperature				= "\xCE\xC2\xB6\xC8", // MaxLen: 16 (with ':' + .celcius or .fahrenheit)
.celcius				= "\xB0\x43",
.seconds				= "\xC3\xEB",
.radio_info				= "\xB5\xE7\xCC\xA8\xD0\xC5\xCF\xA2",
.temperature_calibration		= "\xCE\xC2\xB6\xC8\xD0\xA3\xD7\xBC",
.pin_code				= "Pin Code",
.please_confirm				= "\xC7\xEB\xC8\xB7\xC8\xCF", // MaxLen: 15
.vfo_freq_bind_mode			= "\xCA\xD5\xB7\xA2\xC6\xB5\xC2\xCA\xCD\xAC\xB2\xBD",
.overwrite_qm				= "\xB8\xB2\xB8\xC7\x3F", //Maxlen: 14 chars
.eco_level				= "\xCA\xA1\xB5\xE7\xB5\xC8\xBC\xB6",
.buttons				= "\xB0\xB4\xBC\xFC",
.leds					= "\x4C\x45\x44\xB5\xC6",
.scan_dwell_time			= "\xC9\xA8\xC3\xE8\xD7\xA4\xC1\xF4",
.battery_calibration			= "\xB5\xE7\xB3\xD8\xD0\xA3\xD7\xBC",
.low					= "\xB5\xCD",
.high					= "\xB8\xDF",
.dmr_id					= "DMR ID",
.scan_on_boot				= "\xBF\xAA\xBB\xFA\xC9\xA8\xC3\xE8",
.dtmf_entry				= "\x44\x54\x4D\x46\xCA\xE4\xC8\xEB",
.name					= "\xD0\xD5\xC3\xFB",
.carrier				= "\xD4\xD8\xB2\xA8",
.zone_empty 				= "\xC7\xF8\xD3\xF2\xBF\xD5\xB0\xD7", // Maxlen: 12 chars.
.time					= "\xCA\xB1\xBC\xE4",
.uptime					= "Uptime",
.hours					= "\xD0\xA1\xCA\xB1",
.minutes				= "\xB7\xD6\xD6\xD3",
.satellite				= "\xCE\xC0\xD0\xC7",
.alarm_time				= "\xC4\xD6\xD6\xD3\xCA\xB1\xBC\xE4",
.location				= "\xCE\xBB\xD6\xC3",
.date					= "\xC8\xD5\xC6\xDA",
.timeZone				= "\xCA\xB1\xC7\xF8",
.suspend				= "Suspend",
.pass					= "\xCD\xA8\xB9\xFD", // For satellite screen
.elevation				= "\xD1\xF6\xBD\xC7",
.azimuth				= "\xB7\xBD\xCE\xBB\xBD\xC7",
.inHHMMSS				= "in",
.predicting				= "\xD4\xA4\xB2\xE2\xD6\xD0\x2E\x2E\x2E\x2E\x2E\x2E",
.maximum				= "\xD7\xEE\xB4\xF3",
.satellite_short		= "\xCE\xC0\xD0\xC7\xB8\xFA\xCB\xE6",
.use_location_short			= "\xB1\xBE\xB5\xD8", // MaxLen: 16 (with ':' + .yes or .no)
.UTC					= "UTC",
.symbols				= "NSEW", // symbols: N,S,E,W
.not_set				= "\xC3\xBB\xD3\xD0\xC9\xE8\xD6\xC3",
.general_options		= "\xCD\xA8\xD3\xC3\xC9\xE8\xD6\xC3",
.radio_options			= "\xB5\xE7\xCC\xA8\xC9\xE8\xD6\xC3",
.auto_night				= "\xD7\xD4\xB6\xAF\xD2\xB9\xBC\xE4\xC4\xA3\xCA\xBD", // MaxLen: 16 (with .on or .off)
.dmr_rx_agc				= "\x44\x4D\x52\xBD\xD3\xCA\xD5\xD4\xF6\xD2\xE6",
.speaker_click_suppress			= "\xB1\xAC\xD2\xF4\xD2\xD3\xD6\xC6",
.gps					= "GPS",
.end_only				= "\xBD\xF6\xBD\xE1\xCA\xF8",
.dmr_crc				= "\x44\x4D\x52\xC8\xDF\xD3\xE0\xD0\xA3\xD1\xE9",
.eco					= "\xCA\xA1\xB5\xE7\xC4\xA3\xCA\xBD",
.safe_power_on				= "\xB0\xB2\xC8\xAB\xBF\xAA\xBB\xFA", // MaxLen: 16 (with ':' + .on or .off)
.auto_power_off				= "\xD7\xD4\xB6\xAF\xB9\xD8\xBB\xFA", // MaxLen: 16 (with ':' + __._h or .no)
.apo_with_rf				= "\xD7\xD4\xB6\xAF\xB9\xD8\xBB\xFA\x2B\xC9\xE4\xC6\xB5", // MaxLen: 16 (with ':' + .yes or .no or .n_a)
.brightness_night				= "\xD2\xB9\xBC\xE4\xC1\xC1\xB6\xC8", // MaxLen: 16 (with ':' + 0..100 + %)
.freq_set_VHF			= "\x56\x48\x46\xC6\xB5\xC2\xCA",
.gps_acquiring			= "\xB2\xB6\xBB\xF1",
.altitude				= "\xBA\xA3\xB0\xCE",
.calibration            = "\xD0\xA3\xD7\xBC",
.freq_set_UHF           = "\x55\x48\x46\xC6\xB5\xC2\xCA",
.cal_frequency          = "\xC6\xB5\xC2\xCA",
.cal_pwr                = "\xB9\xA6\xC2\xCA\xB5\xC8\xBC\xB6",
.pwr_set                = "\xB5\xF7\xD5\xFB",
.factory_reset          = "\xBB\xD6\xB8\xB4\xB3\xF6\xB3\xA7\xC9\xE8\xD6\xC3",
.rx_tune				= "\xBD\xD3\xCA\xD5\xB5\xF7\xD5\xFB",
.transmitTalkerAliasTS2	= "\xB7\xA2\xC9\xE4\xB1\xF0\xC3\xFB\x54\x53\x32", // Maxlen 16 (with ':' + .ta_text, 'APRS' , .both or .off)
.ta_text				= "\xCE\xC4\xD7\xD6",
.daytime_theme_day			= "\xC8\xD5\xBC\xE4\xD6\xF7\xCC\xE2", // MaxLen: 16
.daytime_theme_night			= "\xD2\xB9\xBC\xE4\xD6\xF7\xCC\xE2", // MaxLen: 16
.theme_chooser				= "\xD6\xF7\xCC\xE2\xD1\xA1\xD4\xF1", // Maxlen: 16
.theme_options				= "\xD6\xF7\xCC\xE2\xC9\xE8\xD6\xC3",
.theme_fg_default			= "\xC4\xAC\xC8\xCF\xCE\xC4\xB1\xBE", // MaxLen: 16 (+ colour rect)
.theme_bg				= "\xB1\xB3\xBE\xB0", // MaxLen: 16 (+ colour rect)
.theme_fg_decoration			= "\xD7\xB0\xCA\xCE", // MaxLen: 16 (+ colour rect)
.theme_fg_text_input			= "\xCA\xE4\xC8\xEB\xCE\xC4\xB1\xBE", // MaxLen: 16 (+ colour rect)
.theme_fg_splashscreen			= "\xBF\xAA\xBB\xFA\xBD\xE7\xC3\xE6\xCE\xC4\xB1\xBE", // MaxLen: 16 (+ colour rect)
.theme_bg_splashscreen			= "\xBF\xAA\xBB\xFA\xBD\xE7\xC3\xE6\xB1\xB3\xBE\xB0", // MaxLen: 16 (+ colour rect)
.theme_fg_notification			= "\xCE\xC4\xB1\xBE\xCD\xA8\xD6\xAA", // MaxLen: 16 (+ colour rect)
.theme_fg_warning_notification		= "\xBE\xAF\xB8\xE6\xCD\xA8\xD6\xAA", // MaxLen: 16 (+ colour rect)
.theme_fg_error_notification		= "\xB4\xED\xCE\xF3\xCD\xA8\xD6\xAA", // MaxLen: 16 (+ colour rect)
.theme_bg_notification                  = "\xCD\xA8\xD6\xAA\xB1\xB3\xBE\xB0", // MaxLen: 16 (+ colour rect)
.theme_fg_menu_name			= "\xB2\xCB\xB5\xA5\xC3\xFB\xB3\xC6", // MaxLen: 16 (+ colour rect)
.theme_bg_menu_name			= "\xB2\xCB\xB5\xA5\xC3\xFB\xB3\xC6\xB1\xB3\xBE\xB0", // MaxLen: 16 (+ colour rect)
.theme_fg_menu_item			= "\xB2\xCB\xB5\xA5\xD1\xA1\xCF\xEE", // MaxLen: 16 (+ colour rect)
.theme_fg_menu_item_selected		= "\xB2\xCB\xB5\xA5\xB8\xDF\xC1\xC1\xCF\xD4\xCA\xBE", // MaxLen: 16 (+ colour rect)
.theme_fg_options_value			= "\xD1\xA1\xCF\xEE\xCA\xFD\xD6\xB5", // MaxLen: 16 (+ colour rect)
.theme_fg_header_text			= "\xD2\xB3\xC3\xBC\xCE\xC4\xB1\xBE", // MaxLen: 16 (+ colour rect)
.theme_bg_header_text			= "\xD2\xB3\xC3\xBC\xCE\xC4\xB1\xBE\xB1\xB3\xBE\xB0", // MaxLen: 16 (+ colour rect)
.theme_fg_rssi_bar			= "RSSI\xCC\xF5", // MaxLen: 16 (+ colour rect)
.theme_fg_rssi_bar_s9p			= "RSSI\xCC\xF5S9+", // Maxlen: 16 (+colour rect)
.theme_fg_channel_name			= "\xD0\xC5\xB5\xC0\xC3\xFB\xB3\xC6", // MaxLen: 16 (+ colour rect)
.theme_fg_channel_contact		= "\xD0\xC5\xB5\xC0\x2F\x56\x46\x4F\xD7\xE9", // MaxLen: 16 (+ colour rect)
.theme_fg_channel_contact_info		= "\xC1\xAA\xCF\xB5\xC8\xCB\xD0\xC5\xCF\xA2", // MaxLen: 16 (+ colour rect)
.theme_fg_zone_name			= "\xC7\xF8\xD3\xF2\xC3\xFB\xB3\xC6", // MaxLen: 16 (+ colour rect)
.theme_fg_rx_freq			= "\x56\x46\x4F\xBD\xD3\xCA\xD5\xC6\xB5\xC2\xCA", // MaxLen: 16 (+ colour rect)
.theme_fg_tx_freq			= "\x56\x46\x4F\xB7\xA2\xC9\xE4\xC6\xB5\xC2\xCA", // MaxLen: 16 (+ colour rect)
.theme_fg_css_sql_values		= "CSS/SQL\xD6\xB5", // MaxLen: 16 (+ colour rect)
.theme_fg_tx_counter			= "\xB7\xA2\xC9\xE4\xBC\xC6\xCA\xB1\xC6\xF7", // MaxLen: 16 (+ colour rect)
.theme_fg_polar_drawing			= "\xBC\xAB\xCF\xDF", // MaxLen: 16 (+ colour rect)
.theme_fg_satellite_colour		= "\xCE\xC0\xD0\xC7\xB5\xE3\xCE\xBB", // MaxLen: 16 (+ colour rect)
.theme_fg_gps_number			= "\x47\x50\x53\xCA\xFD\xC1\xBF", // MaxLen: 16 (+ colour rect)
.theme_fg_gps_colour			= "\x47\x50\x53\xB5\xE3\xCE\xBB", // MaxLen: 16 (+ colour rect)
.theme_fg_bd_colour			= "\xB1\xB1\xB6\xB7\xB5\xE3\xCE\xBB", // MaxLen: 16 (+ colour rect)
.theme_colour_picker_red		= "\xBA\xEC", // MaxLen 16 (with ':' + 3 digits value)
.theme_colour_picker_green		= "\xC2\xCC", // MaxLen 16 (with ':' + 3 digits value)
.theme_colour_picker_blue		= "\xC0\xB6", // MaxLen 16 (with ':' + 3 digits value)
.volume					= "\xD2\xF4\xC1\xBF", // MaxLen: 8
.roaming				= "Roaming", // MaxLen 16 (with ':' + .on or .off)
.show_distance				= "\xCF\xD4\xCA\xBE\xBE\xE0\xC0\xEB", // MaxLen 16 (with ':' + .on or .off)
.aprs_options				= "APRS\xC9\xE8\xD6\xC3", // MaxLen 16
.aprs_smart				= "\xD6\xC7\xC4\xDC\xD0\xC5\xB1\xEA", // MaxLen 16 (with ':' + .mode)
.aprs_channel				= "\xD0\xC5\xB5\xC0", // MaxLen 16 (with ':' + .location)
.aprs_decay				= "\xD0\xC5\xB1\xEA\xCB\xA5\xBC\xF5", // MaxLen 16 (with ':' + .on or .off)
.aprs_compress				= "\xD0\xC5\xB1\xEA\xD1\xB9\xCB\xF5", // MaxLen 16 (with ':' + .on or .off)
.aprs_interval				= "\xD0\xC5\xB1\xEA\xBC\xE4\xB8\xF4", // MaxLen 16 (with ':' + 0.2..60 + 'min')
.aprs_message_interval			= "\xD0\xC5\xCF\xA2\xBC\xE4\xB8\xF4", // MaxLen 16 (with ':' + 3..30)
.aprs_slow_rate				= "\xB5\xCD\xCB\xD9\xCB\xD9\xC2\xCA", // MaxLen 16 (with ':' + 1..100 + 'min')
.aprs_fast_rate				= "\xB8\xDF\xCB\xD9\xCB\xD9\xC2\xCA", // MaxLen 16 (with ':' + 10..180 + 's')
.aprs_low_speed				= "\xB5\xCD\xCB\xD9\xC9\xE8\xD6\xC3", // MaxLen 16 (with ':' + 2..30 + 'km/h')
.aprs_high_speed			= "\xB8\xDF\xCB\xD9\xC9\xE8\xD6\xC3", // MaxLen 16 (with ':' + 2..90 + 'km/h')
.aprs_turn_angle			= "\xD7\xAA\xCD\xE4\xBD\xC7\xB6\xC8", // MaxLen 16 (with ':' + 5..90 + '�')
.aprs_turn_slope			= "\xD7\xAA\xCD\xE4\xD0\xB1\xC2\xCA", // MaxLen 16 (with ':' + 1..255 + '�/v')
.aprs_turn_time				= "\xBA\xBD\xCF\xF2\xCA\xB1\xBC\xE4", // MaxLen 16 (with ':' + 5..180 + 's')
.auto_lock				= "\xD7\xD4\xB6\xAF\xCB\xF8\xBC\xFC", // MaxLen 16 (with ':' + .off or 0.5..15 (.5 step) + 'min')
.trackball				= "\xB9\xEC\xBC\xA3\xC7\xF2", // MaxLen 16 (with ':' + .on or .off)
.dmr_force_dmo				= "\xC7\xBF\xD6\xC6\x44\x4D\x4F", // MaxLen 16 (with ':' + .n_a or .on or .off)
.tx_inhibit				= "\xBD\xFB\xD6\xB9\xB7\xA2\xC9\xE4", //禁止发射 MaxLen 16 (with ':' + .on or .off)
.latitude_short				= "\xCE\xAC\xB6\xC8", //纬度 MaxLen: 16 (with ':' + latitude value)
.longitude_short			= "\xBE\xAD\xB6\xC8", //经度 MaxLen: 16 (with ':' + longitude value)
.text_size				= "\xD7\xD6\xCC\xE5\xB4\xF3\xD0\xA1", //字体大小 MaxLen: 16 (with ':' + 1 digit)
.last_talker				= "\xD7\xEE\xBA\xF3\xCD\xA8\xBB\xB0", //最后通话 MaxLen: 16 (with ':' + .off or 2 digits value + 's')
.mute					= "\xBE\xB2\xD2\xF4", //静音 MaxLen: 16 (with ':' + .on or .off)
.roger_tone				= "\xCA\xD5\xCE\xB2\xD2\xF4", //收尾音,
.show_mdc_id			= "MDC ID",
};
/********************************************************************
 *
 * VERY IMPORTANT.
 * This file should not be saved with UTF-8 encoding
 * Use Notepad++ on Windows with ANSI encoding
 * or emacs on Linux with windows-1252-unix encoding
 *
 ********************************************************************/
#endif /* USER_INTERFACE_LANGUAGES_CHINESE_H_ */
