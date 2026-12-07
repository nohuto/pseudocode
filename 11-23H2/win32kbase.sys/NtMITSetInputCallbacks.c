/*
 * XREFs of NtMITSetInputCallbacks
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 *     UserSetMITInputCallbacks
 */

__int64 __fastcall NtMITSetInputCallbacks(__int64 a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  struct tagTHREADINFO *v4; // rcx
  __int64 v5; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v7; // rbx
  PVOID CurrentProcess; // rax
  int v9; // ebx
  __int64 v10; // rcx
  __int64 v12; // rax

  v2 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  gptiCurrent = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v4, v3, v5);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
        {
          v4 = gptiCurrent;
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
              v12 = *v7;
              v7[2] = 0LL;
              if ( !*(_DWORD *)(v12 + 8) )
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
  CurrentProcess = (PVOID)PsGetCurrentProcess(v4, v3, v5);
  if ( CurrentProcess
    && CurrentProcess == g_pepDwm
    && !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    v9 = UserSetMITInputCallbacks(a1);
    if ( v9 && !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4811);
    }
  }
  else
  {
    v9 = 0;
    UserSetLastError(5);
  }
  UserSessionSwitchLeaveCrit(v10);
  return v9;
}
