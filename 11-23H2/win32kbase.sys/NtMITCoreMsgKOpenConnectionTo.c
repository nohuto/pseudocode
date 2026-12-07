/*
 * XREFs of NtMITCoreMsgKOpenConnectionTo
 * Callers:
 *     <none>
 * Callees:
 *     ?CoreMsgOpenDestinationHandle@InputExtensibilityCallout@@QEAAJW4_MIT_ENDPOINT@@AEBUtagMsgRoutingInfo@@@Z
 *     __security_check_cookie
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtMITCoreMsgKOpenConnectionTo(unsigned int a1, ULONG64 a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 CurrentProcessWin32Process; // rax
  char v9; // al
  __int64 *v10; // rdi
  PVOID CurrentProcess; // rax
  _BOOL8 v12; // rcx
  ULONG64 v13; // rcx
  __int64 v14; // rax
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int128 v18; // [rsp+58h] [rbp-60h]
  __int64 v19; // [rsp+68h] [rbp-50h]
  __int128 v20; // [rsp+70h] [rbp-48h] BYREF
  __int128 v21; // [rsp+80h] [rbp-38h]
  __int64 v22; // [rsp+90h] [rbp-28h]

  v4 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6, v5, v7);
    v5 = CurrentProcessWin32Process;
    if ( CurrentProcessWin32Process )
    {
      v6 = -(__int64)(*(_QWORD *)CurrentProcessWin32Process != 0LL);
      v5 = v6 & CurrentProcessWin32Process;
    }
    if ( v5 && (*(_DWORD *)(v5 + 12) & 0x8000) != 0 )
    {
      v6 = (__int64)gptiCurrent;
      if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) == 0 || (v9 = 1, (*((_DWORD *)gptiCurrent + 320) & 0x80u) != 0) )
      {
        v9 = 0;
      }
      if ( v9 )
      {
        while ( 1 )
        {
          v10 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v10[2] = 0LL;
          if ( !*(_DWORD *)(*v10 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v10);
        }
      }
    }
  }
  CurrentProcess = (PVOID)PsGetCurrentProcess(v6, v5, v7);
  v12 = 0LL;
  if ( CurrentProcess )
  {
    v12 = CurrentProcess == g_pepDwm;
  }
  if ( v12 )
  {
    if ( a1 > 0x14 )
    {
      UserSessionSwitchLeaveCrit(v12);
      return 3221225485LL;
    }
    else
    {
      v20 = 0LL;
      v21 = 0LL;
      v22 = 0LL;
      v13 = a2 + 40;
      if ( a2 + 40 < a2 || v13 > MmUserProbeAddress )
      {
        a2 = MmUserProbeAddress;
      }
      v18 = *(_OWORD *)(a2 + 16);
      v19 = *(_QWORD *)(a2 + 32);
      v20 = *(_OWORD *)a2;
      v21 = v18;
      v22 = v19;
      v14 = SGDGetUserSessionState(v13);
      v15 = InputExtensibilityCallout::CoreMsgOpenDestinationHandle(*(_QWORD *)(v14 + 16048), a1, (int *)&v20);
      UserSessionSwitchLeaveCrit(v16);
      return v15;
    }
  }
  else
  {
    UserSessionSwitchLeaveCrit(v12);
    return 3221225506LL;
  }
}
