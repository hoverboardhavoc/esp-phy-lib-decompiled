/*
 * Last changed at upstream commit cecd9b993c353e8c14f8f48f28a9e8aa9ab6ae83
 * https://github.com/espressif/esp-phy-lib/commit/cecd9b993c353e8c14f8f48f28a9e8aa9ab6ae83
 * Upstream date: 2026-12-07 10:43:32 +0800
 * Upstream subject: support h4eco2 test
 * Source: libbttestmode -> ble_tx_rx_test.o -> freq_hoop_random
 *
 * (C) Espressif, Apache License 2.0.
 * Derivative work (this file): mechanical decompile via Ghidra (NSA, Apache 2.0).
 * Decompiler output may be incomplete or differ from original semantics.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void freq_hoop_random(void)

{
  set_channel_rfpll_freq((&ch_map2)[_DAT_600cd800 % 0x28],phy_param,0);
  ets_delay_us(0x32);
  return;
}

