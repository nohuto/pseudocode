/*
 * XREFs of ?CallCheckForHiberbootRpc@@YAHEE@Z @ 0x140011330
 * Callers:
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x140007B80 (-WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400088E0 (-WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000CDB0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D5E0 (-WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140010680 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?IsHiberboot@@YAHK@Z @ 0x1400112A0 (-IsHiberboot@@YAHK@Z.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002D4B0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 *     ?ShouldDisconnectOnSleep@@YAHXZ @ 0x140040980 (-ShouldDisconnectOnSleep@@YAHXZ.c)
 * Callees:
 *     WPP_SF_l @ 0x14001604C (WPP_SF_l.c)
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     MyRtlAdjustPrivilege @ 0x140040C44 (MyRtlAdjustPrivilege.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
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
        WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 92LL, &WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids, v4);
      }
    }
  }
LABEL_15:
  if ( !v2 )
  {
    TokenHandle = 0LL;
    v5 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 0x28u, &TokenHandle);
    if ( v5 >= 0 )
    {
      v9 = 19LL;
      NewState.PrivilegeCount = 1;
      NewState.Privileges[0].Luid = (LUID)19LL;
      NewState.Privileges[0].Attributes = 0;
      v5 = NtAdjustPrivilegesToken(TokenHandle, 0, &NewState, 0x10u, &PreviousState, &ReturnLength);
      NtClose(TokenHandle);
      if ( v5 == 262 )
        v5 = -1073741727;
    }
    if ( v5 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        93LL,
        &WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
        (unsigned int)v5);
    }
  }
  return pHiberboot[0];
}
