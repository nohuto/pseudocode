/*
 * XREFs of VideoPortCallout
 * Callers:
 *     Win32kBaseVideoPortCallout
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?SendVideoPortCalloutRequest@@YAJPEAU_POWER_INIT@@PEAH@Z
 *     CreateKernelEvent
 *     CSTRemove
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     UserSessionSwitchLeaveCrit
 */

void __fastcall VideoPortCallout(__int64 a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  int v6; // edi
  __int64 v7; // rcx
  __int64 CurrentProcessWin32Process; // rax
  __int64 v9; // rax
  __int64 *v10; // rbx
  struct tagTHREADINFO *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 *v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // [rsp+40h] [rbp-20h] BYREF
  PVOID Object; // [rsp+48h] [rbp-18h]
  PVOID v21[2]; // [rsp+50h] [rbp-10h] BYREF
  int v22; // [rsp+98h] [rbp+38h] BYREF

  v19 = a1;
  v22 = 0;
  Object = (PVOID)CreateKernelEvent(SynchronizationEvent, 0);
  if ( Object )
  {
    if ( *(_BYTE *)(v19 + 31) && (!gbVideoInitialized || !CsrApiPort) )
    {
      v21[0] = gpevtVideoInitialized;
      v21[1] = gpevtQueueReadyForCallout;
      KeWaitForMultipleObjects(2u, v21, WaitAll, WrUserRequest, 0, 0, 0LL, 0LL);
    }
    if ( gbVideoInitialized )
    {
      if ( CsrApiPort )
      {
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
                v10 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                if ( !gpSharedUserCritDeferredUnlockListHead )
                {
                  break;
                }
                gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                             + 2);
                v9 = *v10;
                v10[2] = 0LL;
                if ( !*(_DWORD *)(v9 + 8) )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                }
                HMUnlockObject(*v10);
              }
            }
          }
        }
        v6 = SendVideoPortCalloutRequest((struct _POWER_INIT *)&v19, &v22);
        UserSessionSwitchLeaveCrit(v7);
        if ( v6 < 0 )
        {
          if ( v22 )
          {
            v11 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
            gptiCurrent = v11;
            if ( v11 )
            {
              *((_DWORD *)v11 + 389) = 1;
              v15 = PsGetCurrentProcessWin32Process(v13, v12, v14);
              if ( v15 )
              {
                if ( *(_QWORD *)v15
                  && (*(_DWORD *)(v15 + 12) & 0x8000) != 0
                  && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
                  && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
                {
                  while ( 1 )
                  {
                    v17 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                    if ( !gpSharedUserCritDeferredUnlockListHead )
                    {
                      break;
                    }
                    gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                                 + 2);
                    v16 = *v17;
                    v17[2] = 0LL;
                    if ( !*(_DWORD *)(v16 + 8) )
                    {
                      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                    }
                    HMUnlockObject(*v17);
                  }
                }
              }
            }
            CSTRemove(4, (__int64)&v19);
            UserSessionSwitchLeaveCrit(v18);
          }
        }
        else
        {
          KeWaitForSingleObject(Object, WrUserRequest, 0, 0, 0LL);
          v6 = *(_DWORD *)(a1 + 24);
        }
      }
      else
      {
        v6 = -1073741816;
      }
    }
    else
    {
      v6 = -2143420409;
    }
    if ( Object )
    {
      NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)Object);
    }
    *(_DWORD *)(a1 + 24) = v6;
  }
  else
  {
    *(_DWORD *)(a1 + 24) = -1073741801;
  }
}
