/*
 * XREFs of UserProcessTimerDelayCallout
 * Callers:
 *     W32CalloutDispatch
 * Callees:
 *     _guard_dispatch_icall_nop
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall UserProcessTimerDelayCallout(__int64 a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rax
  __int64 *v8; // rbx
  _QWORD *ProcessWin32Process; // rax
  __int64 v10; // rcx
  unsigned int v11; // ebx

  v2 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4, v3, v5);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process
        && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
        && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
        && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
      {
        while ( 1 )
        {
          v8 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v7 = *v8;
          v8[2] = 0LL;
          if ( !*(_DWORD *)(v7 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v8);
        }
      }
    }
  }
  ProcessWin32Process = (_QWORD *)PsGetProcessWin32Process(*(_QWORD *)a1);
  if ( ProcessWin32Process && *ProcessWin32Process )
  {
    if ( qword_1C028D508 )
    {
      v11 = ((__int64 (__fastcall *)(_QWORD *, _QWORD, _QWORD))qword_1C028D508)(
              ProcessWin32Process,
              *(unsigned int *)(a1 + 8),
              *(unsigned int *)(a1 + 12));
    }
    else
    {
      v11 = -1073741637;
    }
  }
  else
  {
    v11 = -1073741558;
  }
  UserSessionSwitchLeaveCrit(v10);
  return v11;
}
