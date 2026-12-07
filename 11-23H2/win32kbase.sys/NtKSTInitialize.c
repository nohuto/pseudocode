/*
 * XREFs of NtKSTInitialize
 * Callers:
 *     <none>
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserKSTInitialize
 *     UserSessionSwitchLeaveCrit
 *     UserSetLastError
 */

__int64 __fastcall NtKSTInitialize(void *a1, void *a2)
{
  struct tagTHREADINFO *v4; // rax
  __int64 v5; // rdx
  struct tagTHREADINFO *v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // ebx
  __int64 CurrentProcessWin32Process; // rax
  __int64 *v10; // rdi
  PVOID CurrentProcess; // rax
  __int64 v12; // rcx
  __int64 v14; // rax

  v4 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(1);
  v8 = 0;
  gptiCurrent = v4;
  if ( v4 )
  {
    *((_DWORD *)v4 + 389) = 1;
    CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v6, v5, v7);
    if ( CurrentProcessWin32Process )
    {
      if ( *(_QWORD *)CurrentProcessWin32Process )
      {
        if ( (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0 )
        {
          v6 = gptiCurrent;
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
              v14 = *v10;
              v10[2] = 0LL;
              if ( !*(_DWORD *)(v14 + 8) )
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
  CurrentProcess = (PVOID)PsGetCurrentProcess(v6, v5, v7);
  if ( (!CurrentProcess || CurrentProcess != g_pepDwm) && PsGetCurrentProcessId() != (HANDLE)gpidLogon )
  {
    if ( !gDWMCapable )
    {
      goto LABEL_19;
    }
    goto LABEL_20;
  }
  if ( !gDWMCapable )
  {
LABEL_19:
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4691);
    goto LABEL_20;
  }
  if ( CInputThreadBase::IsInputThread(gpKernelSensorThread) )
  {
LABEL_20:
    UserSetLastError(5);
    goto LABEL_13;
  }
  v8 = UserKSTInitialize(a1, a2);
LABEL_13:
  UserSessionSwitchLeaveCrit(v12);
  return v8;
}
