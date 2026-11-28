/*
 * XREFs of ?QueryRemoteSessionType@CSession@@AEAA?AW4_SESSIONTYPE@@XZ @ 0x140024808
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008790 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?IsDwmRequiredInSession@CSession@@QEAAHXZ @ 0x140023BE4 (-IsDwmRequiredInSession@CSession@@QEAAHXZ.c)
 *     ?WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140023C10 (-WLGeneric_DwmControl_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14002AFA0 (-WLGeneric_ShellStartup_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     IsWinStationConnectAndLockDesktopPresent @ 0x14003E5AC (IsWinStationConnectAndLockDesktopPresent.c)
 *     WPP_SF_sd @ 0x1400800BC (WPP_SF_sd_ea_1400800BC.c)
 */

__int64 __fastcall CSession::QueryRemoteSessionType(__int64 a1)
{
  char LastError; // al
  int v3; // edx
  int v4; // r8d
  int v5; // r9d
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  int v8; // [rsp+48h] [rbp+10h]

  v7 = HIDWORD(a1);
  v6 = 0;
  if ( GetSystemMetrics(4096) )
  {
    if ( (unsigned __int8)IsWinStationConnectAndLockDesktopPresent() )
    {
      v8 = 0;
      if ( !(unsigned __int8)WinStationQueryInformationW(0LL, 0xFFFFFFFFLL, 39LL, &v6)
        && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        LastError = GetLastError();
        WPP_SF_sd(*((_QWORD *)WPP_GLOBAL_Control + 2), v3, v4, v5, LastError);
      }
    }
  }
  return v6;
}
