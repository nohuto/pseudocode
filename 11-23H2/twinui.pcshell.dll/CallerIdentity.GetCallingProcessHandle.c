/*
 * XREFs of ?GetCallingProcessHandle@CallerIdentity@@YAJKW4RUNTIMEBROKER_CALLERIDENTITY_CHECK@@PEAPEAX@Z
 * Callers:
 *     ?CheckCallerCapability@CallerIdentity@@YAJPEBGPEA_N@Z
 *     ?GetCallingProcessAppId@CallerIdentity@@YAJPEAPEAG@Z
 *     ?GetCallingProcessType@CallerIdentity@@YAJPEAW4PROCESS_UICONTEXT@@@Z
 *     ?MoveWindowToDesktop@VirtualDesktopsApi@@UEAAJPEAUHWND__@@AEBU_GUID@@@Z
 *     ?TryAcquireForegroundRightsForRemoteLaunch@RemoteLauncherForegroundHandler@@UEAAJXZ
 *     ?UncloakWindow@CApplicationManager@@UEAAJPEAUHWND__@@@Z
 *     ?v_OnAfterSetAppWindow@CImmersiveWindowFactory@@EEAAXXZ
 * Callees:
 *     ?_EnsureRuntimeBrokerPID@CallerIdentity@@YAXXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CallerIdentity::GetCallingProcessHandle(__int64 a1, int a2, HANDLE *a3)
{
  HRESULT v5; // eax
  int v6; // ebx
  CallerIdentity *v7; // rcx
  void *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v11 = 0LL;
  v5 = CoGetCallContext(&GUID_68c6a1b9_de39_42c3_8d28_bf40a5126541, &v11);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(void *, __int64, HANDLE *))(*(_QWORD *)v11 + 24LL))(v11, 4096LL, a3);
    if ( v6 >= 0 )
    {
      goto LABEL_4;
    }
  }
  else
  {
    if ( v5 == -2147417833 )
    {
      *a3 = GetCurrentProcess();
LABEL_4:
      if ( a2 == 1
        && (CallerIdentity::_EnsureRuntimeBrokerPID(v7), GetProcessId(*a3) == CallerIdentity::g_dwRuntimeBrokerProcessId) )
      {
        CloseHandle(*a3);
        *a3 = 0LL;
        v6 = -2147467259;
      }
      else
      {
        v6 = 0;
      }
      goto LABEL_6;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      88LL,
      (__int64)"onecore\\shell\\lib\\calleridentity\\calleridentity.cpp",
      (const char *)(unsigned int)v5);
  }
LABEL_6:
  v8 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v6;
}
