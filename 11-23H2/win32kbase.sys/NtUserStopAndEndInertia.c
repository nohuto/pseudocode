/*
 * XREFs of NtUserStopAndEndInertia
 * Callers:
 *     <none>
 * Callees:
 *     ?StopAndEndInertia@CTouchProcessor@@QEAAHIPEAX@Z
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtUserStopAndEndInertia(__int64 a1, int a2)
{
  struct tagTHREADINFO *v3; // rax
  __int64 v4; // rdx
  struct tagTHREADINFO *v5; // rcx
  __int64 v6; // r8
  int v7; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rax
  __int64 *v10; // rdi
  PVOID CurrentProcess; // rax
  __int64 v12; // rcx
  __int64 v13; // rax
  void *v14; // r8
  __int64 v15; // rcx

  v3 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  v7 = 0;
  gptiCurrent = v3;
  if ( v3 )
  {
    *((_DWORD *)v3 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5, v4, v6);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
        {
          v5 = gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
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
              v9 = *v10;
              v10[2] = 0LL;
              if ( !*(_DWORD *)(v9 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v10);
            }
          }
        }
      }
    }
  }
  CurrentProcess = (PVOID)PsGetCurrentProcess(v5, v4, v6);
  if ( CurrentProcess && CurrentProcess == g_pepDwm )
  {
    v13 = SGDGetUserSessionState(v12);
    v7 = CTouchProcessor::StopAndEndInertia(*(CTouchProcessor **)(v13 + 3424), a2, v14);
  }
  else
  {
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v15);
  return v7;
}
