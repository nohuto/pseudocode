/*
 * XREFs of ?SendIVWorkerThreadRequest@@YAJPEAU_IVWORKER_INIT@@@Z
 * Callers:
 *     _RegisterLogonProcess
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     __security_check_cookie
 *     HMUnlockObject
 *     InitCreateSystemThreadsMsg
 *     memset
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

__int64 __fastcall SendIVWorkerThreadRequest(PVOID *a1)
{
  __int64 v2; // rcx
  char *v3; // rdx
  int v5; // edi
  struct tagTHREADINFO *v6; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v11; // rax
  __int64 *v12; // rbx
  __int64 v13; // [rsp+38h] [rbp-3E0h] BYREF
  _DWORD v14[240]; // [rsp+40h] [rbp-3D8h] BYREF

  memset(v14, 0, 0x3B8uLL);
  if ( (unsigned int)InitCreateSystemThreadsMsg(v14, 8, (__int64)a1) )
  {
    UserSessionSwitchLeaveCrit(v2);
    v13 = 952LL;
    v5 = LpcSendWaitReceivePort((__int64)CsrApiPort, 0x20000LL, (__int64)v14, (__int64)v14, (__int64)&v13, 0LL);
    if ( v5 >= 0 )
    {
      KeWaitForSingleObject(*a1, WrUserRequest, 0, 0, 0LL);
    }
    v6 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v6;
    if ( v6 )
    {
      *((_DWORD *)v6 + 389) = 1;
      CurrentProcessWin32Process = PsGetCurrentProcessWin32Process(v8, v7, v9);
      if ( CurrentProcessWin32Process )
      {
        if ( *(_QWORD *)CurrentProcessWin32Process
          && (*(_DWORD *)(CurrentProcessWin32Process + 12) & 0x8000) != 0
          && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
          && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
        {
          while ( 1 )
          {
            v12 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
            if ( !gpSharedUserCritDeferredUnlockListHead )
            {
              break;
            }
            gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                         + 2);
            v11 = *v12;
            v12[2] = 0LL;
            if ( !*(_DWORD *)(v11 + 8) )
            {
              MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
            }
            HMUnlockObject(*v12);
          }
        }
      }
    }
    return (unsigned int)v5;
  }
  else
  {
    if ( *a1 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)*a1);
    }
    *a1 = 0LL;
    v3 = (char *)a1[1];
    if ( v3 )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, v3);
    }
    a1[1] = 0LL;
    return 3221225495LL;
  }
}
