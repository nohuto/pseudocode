/*
 * XREFs of ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x14000B77C
 * Callers:
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x14000B200 (-WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14000B620 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     WinMain @ 0x14000DDD0 (WinMain.c)
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001CF60 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14001ECF0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x1400963CC (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 * Callees:
 *     IsWinStationConnectAndLockDesktopPresent @ 0x140045168 (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_sd @ 0x140096BE0 (WPP_SF_sd_ea_140096BE0.c)
 */

__int64 __fastcall CSession::QueryRemoteSessionType(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  char LastError; // al
  int v5; // edx
  int v6; // r8d
  int v7; // r9d
  unsigned int v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+44h] [rbp+Ch]
  int v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = HIDWORD(a1);
  v8 = 0;
  if ( GetSystemMetrics(4096) )
  {
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent(v2, v1) )
    {
      v10 = 0;
      if ( !(unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &v8, 4, &v10)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 2), v5, v6, v7, LastError);
      }
    }
  }
  return v8;
}
