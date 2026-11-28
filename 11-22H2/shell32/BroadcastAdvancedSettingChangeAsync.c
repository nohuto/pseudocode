/*
 * XREFs of BroadcastAdvancedSettingChangeAsync @ 0x1806476DC
 * Callers:
 *     ?AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z @ 0x18061BAA4 (-AdvancedDlgOnNotify@@YAXPEAUADVANCEDPAGE@@PEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ReadCabinetState @ 0x1800644C0 (ReadCabinetState.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     WriteCabinetState @ 0x180246C70 (WriteCabinetState.c)
 *     BroadcastCabinetStateChangeAsync @ 0x180647764 (BroadcastCabinetStateChangeAsync.c)
 */

__int64 BroadcastAdvancedSettingChangeAsync()
{
  CABINETSTATE pcs; // [rsp+20h] [rbp-28h] BYREF

  ReadCabinetState(&pcs, 12);
  WriteCabinetState(&pcs);
  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  SHGlobalCounterIncrement(GLOBALCOUNTER_RESTRICTIONS);
  SendNotifyMessageW(HWND_BROADCAST, 0x1Au, 0LL, 0LL);
  return BroadcastCabinetStateChangeAsync();
}
