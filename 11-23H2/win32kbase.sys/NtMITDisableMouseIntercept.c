/*
 * XREFs of NtMITDisableMouseIntercept
 * Callers:
 *     <none>
 * Callees:
 *     ?Disable@MouseInterceptState@CMouseProcessor@@QEAA_NW4DisableReason@12@@Z
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     _anonymous_namespace_::GetMouseProcessor
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 NtMITDisableMouseIntercept()
{
  struct tagTHREADINFO *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 v3; // r8
  unsigned int v4; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v6; // rax
  __int64 *v7; // rdi
  __int64 v8; // rcx
  int v9; // ecx
  __int64 MouseProcessor; // rax
  __int64 v11; // rcx

  v0 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  v4 = 0;
  gptiCurrent = v0;
  if ( v0 )
  {
    *((_DWORD *)v0 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v2, v1, v3);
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
  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    v9 = 5;
LABEL_18:
    UserSetLastError(v9);
    goto LABEL_19;
  }
  MouseProcessor = anonymous_namespace_::GetMouseProcessor(v8);
  if ( !MouseProcessor || !CMouseProcessor::MouseInterceptState::Disable(MouseProcessor + 3704) )
  {
    v9 = 5023;
    goto LABEL_18;
  }
  v4 = 1;
LABEL_19:
  UserSessionSwitchLeaveCrit(v11);
  return v4;
}
