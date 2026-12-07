/*
 * XREFs of EnterCrit
 * Callers:
 *     <none>
 * Callees:
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 */

struct tagTHREADINFO *__fastcall EnterCrit(int a1, int a2)
{
  struct tagTHREADINFO *result; // rax
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  struct tagTHREADINFO *v7; // rbx
  __int64 CurrentProcessWin32Process; // rax
  __int64 *i; // rdi
  __int64 v10; // rax

  result = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(a1 == 0);
  gptiCurrent = result;
  v7 = result;
  if ( result )
  {
    if ( !a2 )
    {
      *((_DWORD *)result + 389) = 1;
    }
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v5, v4, v6);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
          && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
        {
          for ( i = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                gpSharedUserCritDeferredUnlockListHead;
                i = (__int64 *)gpSharedUserCritDeferredUnlockListHead )
          {
            gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)i[2];
            v10 = *i;
            i[2] = 0LL;
            if ( !*(_DWORD *)(v10 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
            }
            HMUnlockObject(*i);
          }
        }
      }
    }
    return v7;
  }
  return result;
}
