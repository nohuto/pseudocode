/*
 * XREFs of ?WinStationDisconnectWrapper@@YAEPEAU_WLSM_GLOBAL_CONTEXT@@PEAXKE@Z @ 0x140007B20
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140004870 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400088E0 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140040680 (-WMsgPSPHandler@@YAHKPEAUtagPOWERSTATEPARAMS@@PEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14008FC30 (-WLGeneric_Logon_ReportFailedResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140092270 (-WLGeneric_PowerTransition_Locked_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140092310 (-WLGeneric_PowerTransition_Logged_On_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140092450 (-WLGeneric_PowerTransition_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     IsWinStationConnectAndLockDesktopPresent @ 0x1400452F8 (IsWinStationConnectAndLockDesktopPresent.c)
 *     ?ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ @ 0x14007F438 (-ReportApplicationEvent@CGlobalStore@@QEAAKGKKPEAXKZZ.c)
 */

unsigned __int8 __fastcall WinStationDisconnectWrapper(CGlobalStore **a1, void *a2, __int64 a3, char a4)
{
  __int64 v5; // r8
  char v6; // bl
  DWORD LastError; // eax
  DWORD v9; // [rsp+58h] [rbp+20h] BYREF

  LOBYTE(v9) = a4;
  if ( !(unsigned __int8)IsWinStationConnectAndLockDesktopPresent(a1, a2) )
    return 1;
  LOBYTE(v5) = 1;
  v6 = WinStationDisconnect(0LL, 0xFFFFFFFFLL, v5);
  if ( !v6 )
  {
    LastError = GetLastError();
    v9 = LastError;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 82LL, &WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids, LastError);
    }
    CGlobalStore::ReportApplicationEvent(*a1, 2u, 0x80000FA7, 4u, &v9, 0);
  }
  return v6;
}
