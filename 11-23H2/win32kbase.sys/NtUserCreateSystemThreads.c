/*
 * XREFs of NtUserCreateSystemThreads
 * Callers:
 *     <none>
 * Callees:
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     xxxCreateSystemThreads
 */

LOGICAL NtUserCreateSystemThreads(void)
{
  struct tagTHREADINFO *v0; // rax
  __int64 v1; // rdx
  struct tagTHREADINFO *v2; // rcx
  __int64 v3; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v5; // rbx
  LOGICAL SystemThreads; // ebx
  __int64 v7; // rcx
  __int64 v9; // rax

  v0 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v0;
  if ( v0 )
  {
    *((_DWORD *)v0 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2, v1, v3);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
        {
          v2 = gptiCurrent;
          if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
          {
            while ( 1 )
            {
              v5 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
              if ( !gpSharedUserCritDeferredUnlockListHead )
              {
                break;
              }
              gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                           + 2);
              v9 = *v5;
              v5[2] = 0LL;
              if ( !*(_DWORD *)(v9 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              HMUnlockObject(*v5);
            }
          }
        }
      }
    }
  }
  SystemThreads = xxxCreateSystemThreads((__int64)v2, v1, v3);
  UserSessionSwitchLeaveCrit(v7);
  return SystemThreads;
}
