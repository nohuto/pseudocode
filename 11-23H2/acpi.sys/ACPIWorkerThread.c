/*
 * XREFs of ACPIWorkerThread
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     WPP_RECORDER_SF_dqqq
 */

void __fastcall __noreturn ACPIWorkerThread(PVOID StartContext)
{
  KIRQL v1; // al
  __int64 v2; // rbx
  KIRQL v3; // di
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  int WaitMode; // [rsp+20h] [rbp-48h]
  PVOID Object[3]; // [rsp+50h] [rbp-18h] BYREF

  ACPIThread = KeGetCurrentThread();
  KeSetPriorityThread(KeGetCurrentThread(), 16);
  Object[1] = &ACPITerminateEvent;
  Object[0] = &ACPIProcessWorkQueueEvent;
  while ( 1 )
  {
    if ( KeWaitForMultipleObjects(2u, Object, WaitAny, Executive, 0, 0, 0LL, &WaitBlockArray) == STATUS_WAIT_1 )
    {
      PsTerminateSystemThread(0);
    }
    while ( 1 )
    {
      v1 = KeAcquireSpinLockRaiseToDpc(&ACPIWorkerQueueSpinLock);
      v2 = ACPIWorkQueue;
      v3 = v1;
      if ( (__int64 *)ACPIWorkQueue == &ACPIWorkQueue )
      {
        KeClearEvent(&ACPIProcessWorkQueueEvent);
        v2 = 0LL;
      }
      else
      {
        if ( *(__int64 **)(ACPIWorkQueue + 8) != &ACPIWorkQueue
          || (v4 = *(_QWORD *)ACPIWorkQueue, *(_QWORD *)(*(_QWORD *)ACPIWorkQueue + 8LL) != ACPIWorkQueue) )
        {
          __fastfail(3u);
        }
        ACPIWorkQueue = *(_QWORD *)ACPIWorkQueue;
        *(_QWORD *)(v4 + 8) = &ACPIWorkQueue;
        *(_QWORD *)(v2 + 8) = 0LL;
        *(_QWORD *)v2 = 0LL;
      }
      KeReleaseSpinLock(&ACPIWorkerQueueSpinLock, v3);
      if ( !v2 )
      {
        break;
      }
      (*(void (__fastcall **)(_QWORD))(v2 + 16))(*(_QWORD *)(v2 + 24));
      if ( KeGetCurrentIrql() )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          KeGetCurrentIrql();
          WPP_RECORDER_SF_dqqq(WPP_GLOBAL_Control->AutoLogContext, v5, v6, v7, WaitMode);
        }
      }
    }
  }
}
