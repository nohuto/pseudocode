/*
 * XREFs of NtUserUnregisterSessionPort
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxDwmProcessShutdown@@YAJH@Z
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 NtUserUnregisterSessionPort()
{
  __int64 v0; // rdi
  struct tagTHREADINFO *v1; // rax
  __int64 v2; // rdx
  struct tagTHREADINFO *v3; // rcx
  __int64 v4; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v6; // rax
  __int64 *v7; // rbx
  PVOID CurrentProcess; // rax
  __int64 v9; // rcx

  v0 = 1LL;
  v1 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v1;
  if ( v1 )
  {
    *((_DWORD *)v1 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v3, v2, v4);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
        {
          v3 = gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
          {
            while ( 1 )
            {
              v7 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v6 = *v7;
              v7[2] = 0LL;
              if ( !*(_DWORD *)(v6 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v7);
            }
          }
        }
      }
    }
  }
  CurrentProcess = (PVOID)PsGetCurrentProcess(v3, v2, v4);
  if ( CurrentProcess && CurrentProcess == g_pepDwm )
  {
    xxxDwmProcessShutdown(0);
  }
  else
  {
    UserSetLastError(5);
    v0 = 0LL;
  }
  UserSessionSwitchLeaveCrit(v9);
  return v0;
}
