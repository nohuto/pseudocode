/*
 * XREFs of ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ
 * Callers:
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     WinMain
 * Callees:
 *     IsWinStationConnectAndLockDesktopPresent
 *     WPP_SF_sd
 */

__int64 __fastcall CSession::QueryRemoteSessionType(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // [rsp+20h] [rbp-18h]
  __int64 v6; // [rsp+20h] [rbp-18h]
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  int v8; // [rsp+44h] [rbp+Ch]
  int v9; // [rsp+48h] [rbp+10h] BYREF

  v8 = HIDWORD(a1);
  v7 = 0;
  if ( GetSystemMetrics(4096) )
  {
    if ( IsWinStationConnectAndLockDesktopPresent() )
    {
      v9 = 0;
      LODWORD(v5) = 4;
      if ( !(unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, (__int64)&v7, v5, (__int64)&v9)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LODWORD(v6) = GetLastError();
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 2), v2, v3, v4, v6);
      }
    }
  }
  return v7;
}
