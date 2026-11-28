/*
 * XREFs of ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x1400220C0
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140008900 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x140021010 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x140022038 (-IsHiberboot@@YAHK@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140022440 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140023D10 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400243E0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140025260 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x140025F70 (WinMain.c)
 * Callees:
 *     WPP_SF_l @ 0x14001317C (WPP_SF_l.c)
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     MyRtlAdjustPrivilege @ 0x140025DA8 (MyRtlAdjustPrivilege.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 */

__int64 __fastcall CallCheckForHiberbootRpc(BOOLEAN a1)
{
  bool v2; // di
  NTSTATUS v3; // ebx
  DWORD v4; // eax
  NTSTATUS v5; // ebx
  BOOLEAN pHiberboot[7]; // [rsp+31h] [rbp-57h] BYREF
  HANDLE TokenHandle; // [rsp+38h] [rbp-50h] BYREF
  __int64 v9; // [rsp+40h] [rbp-48h]
  ULONG ReturnLength; // [rsp+48h] [rbp-40h] BYREF
  _TOKEN_PRIVILEGES NewState; // [rsp+50h] [rbp-38h] BYREF
  _TOKEN_PRIVILEGES PreviousState; // [rsp+60h] [rbp-28h] BYREF

  v2 = 0;
  pHiberboot[0] = 0;
  TokenHandle = 0LL;
  v3 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle);
  if ( v3 >= 0 )
  {
    v9 = 19LL;
    NewState.PrivilegeCount = 1;
    NewState.Privileges[0].Luid = (LUID)19LL;
    NewState.Privileges[0].Attributes = 2;
    v3 = NtAdjustPrivilegesToken(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
    NtClose(TokenHandle);
    if ( v3 == 262 )
    {
      v3 = -1073741727;
    }
    else
    {
      if ( v3 < 0 )
        goto LABEL_15;
      if ( PreviousState.PrivilegeCount )
        v2 = (PreviousState.Privileges[0].Attributes & 2) != 0;
      else
        v2 = 1;
    }
  }
  if ( v3 >= 0 )
  {
    v4 = CheckForHiberboot(pHiberboot, a1);
    if ( v4 )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids, v4);
      }
    }
  }
LABEL_15:
  if ( !v2 )
  {
    TokenHandle = 0LL;
    v5 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle);
    if ( v5 >= 0
      && (v9 = 19LL,
          NewState.PrivilegeCount = 1,
          NewState.Privileges[0].Luid = (LUID)19LL,
          NewState.Privileges[0].Attributes = 0,
          v5 = NtAdjustPrivilegesToken(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength),
          NtClose(TokenHandle),
          v5 == 262) )
    {
      v5 = -1073741727;
    }
    else if ( v5 >= 0 )
    {
      return pHiberboot[0];
    }
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        93LL,
        &WPP_b370d718a8b53b6ad532bf13cb3561ee_Traceguids,
        (unsigned int)v5);
    }
  }
  return pHiberboot[0];
}
