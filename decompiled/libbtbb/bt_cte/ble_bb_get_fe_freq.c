/*
 * Last changed at upstream commit cecd9b993c353e8c14f8f48f28a9e8aa9ab6ae83
 * https://github.com/espressif/esp-phy-lib/commit/cecd9b993c353e8c14f8f48f28a9e8aa9ab6ae83
 * Upstream date: 2026-12-07 10:43:32 +0800
 * Upstream subject: support h4eco2 test
 * Source: libbtbb -> bt_cte.o -> ble_bb_get_fe_freq
 *
 * (C) Espressif, Apache License 2.0.
 * Derivative work (this file): mechanical decompile via Ghidra (NSA, Apache 2.0).
 * Decompiler output may be incomplete or differ from original semantics.
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 ble_bb_get_fe_freq(void)

{
  undefined4 uVar1;
  
  uVar1 = 0x20;
  if ((_DAT_600c200c >> 0xc != 0x4000) && (uVar1 = 0x28, _DAT_600c200c >> 0xc != 0x3334)) {
    uVar1 = 0x50;
  }
  return uVar1;
}

