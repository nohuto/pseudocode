/*
 * XREFs of ?IsSetupInProgress@@YAHXZ @ 0x1400B1318
 * Callers:
 *     ?WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z @ 0x14009F220 (-WinLogonSetup@@YAKPEAH0PEAW4_SHUTDOWN_ACTION@@@Z.c)
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x1400B160C (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     QuerySetupDWORDValue @ 0x140042398 (QuerySetupDWORDValue.c)
 */

__int64 IsSetupInProgress(void)
{
  unsigned int v0; // ebx
  int Data; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  Data = 0;
  if ( (unsigned int)QuerySetupDWORDValue(L"SystemSetupInProgress", (LPBYTE)&Data)
    && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 20LL, (__int64)&WPP_bfc59072de923c5882e3e7322dd6de84_Traceguids);
  }
  LOBYTE(v0) = Data != 0;
  return v0;
}
