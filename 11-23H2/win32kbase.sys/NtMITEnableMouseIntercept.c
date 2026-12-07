/*
 * XREFs of NtMITEnableMouseIntercept
 * Callers:
 *     <none>
 * Callees:
 *     ?Enable@MouseInterceptState@CMouseProcessor@@QEAA_NW4_MOUSE_PREINTERCEPT_BEHAVIOR@@@Z
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     _anonymous_namespace_::GetMouseProcessor
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtMITEnableMouseIntercept(int a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  unsigned int v6; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v8; // rax
  __int64 *v9; // rdi
  __int64 v10; // rcx
  int v11; // ecx
  __int64 MouseProcessor; // rax
  __int64 v13; // rcx

  v2 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  v6 = 0;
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
          v9 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v8 = *v9;
          v9[2] = 0LL;
          if ( !*(_DWORD *)(v8 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v9);
        }
      }
    }
  }
  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    v11 = 5;
LABEL_20:
    UserSetLastError(v11);
    goto LABEL_21;
  }
  if ( (a1 & 0xFFFFFFFE) != 0 )
  {
    v11 = 87;
    goto LABEL_20;
  }
  MouseProcessor = anonymous_namespace_::GetMouseProcessor(v10);
  if ( !MouseProcessor || !CMouseProcessor::MouseInterceptState::Enable(MouseProcessor + 3704, a1) )
  {
    v11 = 5023;
    goto LABEL_20;
  }
  v6 = 1;
LABEL_21:
  UserSessionSwitchLeaveCrit(v13);
  return v6;
}
