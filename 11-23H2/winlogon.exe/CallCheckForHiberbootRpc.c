/*
 * XREFs of ?CallCheckForHiberbootRpc@@YAHEE@Z
 * Callers:
 *     ?IsHiberboot@@YAHK@Z
 *     ?ShouldDisconnectOnSleep@@YAHXZ
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z
 *     ?WLGeneric_Logging_Off_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_NotifyTerminateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WMsgMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z
 *     WinMain
 * Callees:
 *     __security_check_cookie
 *     MyRtlAdjustPrivilege
 *     WPP_SF_D
 *     WPP_SF_l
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
    if ( v3 == STATUS_NOT_ALL_ASSIGNED )
    {
      v3 = STATUS_PRIVILEGE_NOT_HELD;
    }
    else
    {
      if ( v3 < 0 )
      {
        goto LABEL_15;
      }
      if ( PreviousState.PrivilegeCount )
      {
        v2 = (PreviousState.Privileges[0].Attributes & 2) != 0;
      }
      else
      {
        v2 = 1;
      }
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
        WPP_SF_l(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          0x5Cu,
          (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
          v4);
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
      if ( v5 == STATUS_NOT_ALL_ASSIGNED )
      {
        v5 = STATUS_PRIVILEGE_NOT_HELD;
      }
    }
    if ( v5 < 0
      && WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x5Du,
        (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids,
        v5);
    }
  }
  return pHiberboot[0];
}
