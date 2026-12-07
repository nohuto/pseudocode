/*
 * XREFs of UserEnterUserCritSec
 * Callers:
 *     <none>
 * Callees:
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 */

__int64 UserEnterUserCritSec()
{
  __int64 result; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  __int64 v4; // rax
  __int64 *v5; // rbx

  result = PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = (struct tagTHREADINFO *)result;
  if ( result )
  {
    *(_DWORD *)(result + 1556) = 1;
    result = PsGetCurrentProcessWin32Process(v2, v1, v3);
    if ( result )
    {
      if ( *(_QWORD *)result )
      {
        if ( (*(_DWORD *)(result + 12) & 0x8000) != 0 && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 )
        {
          result = *((unsigned int *)gptiCurrent + 320);
          if ( (result & 0x80u) == 0LL )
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
              v4 = *v5;
              v5[2] = 0LL;
              if ( !*(_DWORD *)(v4 + 8) )
              {
                MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
              }
              result = HMUnlockObject(*v5);
            }
          }
        }
      }
    }
  }
  return result;
}
