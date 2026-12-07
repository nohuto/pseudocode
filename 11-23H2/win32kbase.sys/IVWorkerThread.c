/*
 * XREFs of IVWorkerThread
 * Callers:
 *     xxxCreateSystemThreads
 * Callees:
 *     ?Free@CLeakTrackingAllocator@NSInstrumentation@@QEAAXPEAX@Z
 *     ?Initialize@CIVChannel@@QEAAXXZ
 *     ?Uninitialize@CIVChannel@@QEAAXXZ
 *     HMUnlockObject
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PrivateAPI::_anonymous_namespace_::EnterCritInternal
 *     SetThreadBasePriority
 *     UserSessionSwitchLeaveCrit
 */

void __fastcall IVWorkerThread(_KEVENT **a1)
{
  struct tagTHREADINFO *v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 CurrentProcessWin32Process; // rax
  __int64 v7; // rax
  __int64 *v8; // rbx
  _KEVENT *v9; // rsi
  _KEVENT *v10; // rdi
  struct tagTHREADINFO *v11; // rcx
  struct tagTHREADINFO *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // rax
  __int64 *i; // rbx
  __int64 v17; // rax
  struct tagTHREADINFO *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 *v24; // rbx
  __int64 v25; // rcx
  __int64 v26; // [rsp+30h] [rbp-58h] BYREF
  int v27; // [rsp+38h] [rbp-50h]
  void *v28; // [rsp+40h] [rbp-48h]
  bool (*v29)(const void *, unsigned int, unsigned int, void *, void *); // [rsp+48h] [rbp-40h]
  __int64 v30; // [rsp+50h] [rbp-38h]
  int v31; // [rsp+58h] [rbp-30h]
  char v32; // [rsp+5Ch] [rbp-2Ch]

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
  *((_DWORD *)gptiCurrent + 321) |= 0x10u;
  v9 = *a1;
  v10 = a1[1];
  gpIVThread = KeGetCurrentThread();
  SetThreadBasePriority(gpIVThread, 16);
  gpkeIVThreadShutdown = v10;
  KeSetEvent(v9, 1, 0);
  v26 = 0LL;
  v28 = &ivOnChildPartitionConnected;
  v27 = 3;
  v29 = ivOnNonInputPacketReceived;
  qword_1C028F600 = (__int64)&v26;
  v30 = 0LL;
  v31 = 0;
  v32 = 0;
  CIVChannel::Initialize((CIVChannel *)&v26);
  while ( 1 )
  {
    UserSessionSwitchLeaveCrit((__int64)v11);
    if ( !KeWaitForSingleObject(v10, Executive, 0, 0, 0LL) )
    {
      break;
    }
    v12 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
    gptiCurrent = v12;
    if ( v12 )
    {
      *((_DWORD *)v12 + 389) = 1;
      v15 = PsGetCurrentProcessWin32Process(v11, v13, v14);
      if ( v15 )
      {
        if ( *(_QWORD *)v15 )
        {
          if ( (*(_DWORD *)(v15 + 12) & 0x8000) != 0 )
          {
            v11 = gptiCurrent;
            if ( (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0 && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
            {
              for ( i = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
                    gpSharedUserCritDeferredUnlockListHead;
                    i = (__int64 *)gpSharedUserCritDeferredUnlockListHead )
              {
                gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)i[2];
                v17 = *i;
                i[2] = 0LL;
                if ( !*(_DWORD *)(v17 + 8) )
                {
                  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
                }
                HMUnlockObject(*i);
              }
            }
          }
        }
      }
    }
  }
  v18 = (struct tagTHREADINFO *)PrivateAPI::_anonymous_namespace_::EnterCritInternal(0);
  gptiCurrent = v18;
  if ( v18 )
  {
    *((_DWORD *)v18 + 389) = 1;
    v22 = PsGetCurrentProcessWin32Process(v20, v19, v21);
    if ( v22 )
    {
      if ( *(_QWORD *)v22
        && (*(_DWORD *)(v22 + 12) & 0x8000) != 0
        && (*((_DWORD *)gptiCurrent + 124) & 0x1000000) != 0
        && (*((_DWORD *)gptiCurrent + 320) & 0x80u) == 0 )
      {
        while ( 1 )
        {
          v24 = (__int64 *)gpSharedUserCritDeferredUnlockListHead;
          if ( !gpSharedUserCritDeferredUnlockListHead )
          {
            break;
          }
          gpSharedUserCritDeferredUnlockListHead = (struct tagKERNELHANDLETABLEENTRY *)*((_QWORD *)gpSharedUserCritDeferredUnlockListHead
                                                                                       + 2);
          v23 = *v24;
          v24[2] = 0LL;
          if ( !*(_DWORD *)(v23 + 8) )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4237);
          }
          HMUnlockObject(*v24);
        }
      }
    }
  }
  CIVChannel::Uninitialize((CIVChannel *)&v26);
  gpkeIVThreadShutdown = 0LL;
  gpIVThread = 0LL;
  if ( v9 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v9);
  }
  if ( v10 )
  {
    NSInstrumentation::CLeakTrackingAllocator::Free(gpLeakTrackingAllocator, (char *)v10);
  }
  UserSessionSwitchLeaveCrit(v25);
}
