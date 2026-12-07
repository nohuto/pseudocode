/*
 * XREFs of ??1DirectLeaveEnterCrit@@QEAA@XZ
 * Callers:
 *     UserSessionSwitchEnterCrit
 * Callees:
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 */

void __fastcall DirectLeaveEnterCrit::~DirectLeaveEnterCrit(DirectLeaveEnterCrit *this)
{
  struct tagTHREADINFO *v1; // rax
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v6; // rax
  __int64 *v7; // rbx

  v1 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v1;
  if ( v1 )
  {
    *((_DWORD *)v1 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v3, v2, v4);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process
        && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
        && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
        && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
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
