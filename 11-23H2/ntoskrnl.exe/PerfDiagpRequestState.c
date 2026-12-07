/*
 * XREFs of PerfDiagpRequestState
 * Callers:
 *     PerfDiagpBootSystemProxyCallback
 *     PerfDiagpBootUserProxyCallback
 *     PerfDiagpSecondaryLogonProxyCallback
 *     PerfDiagpShutdownProxyCallback
 * Callees:
 *     ExAllocatePool2
 *     ExQueueWorkItem
 */

void __fastcall PerfDiagpRequestState(int a1)
{
  _WORK_QUEUE_ITEM *Pool2; // rax

  if ( a1 < 8 )
  {
    Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'dFRP');
    if ( Pool2 )
    {
      Pool2->List.Flink = 0LL;
      Pool2->WorkerRoutine = (void (__fastcall *)(void *))PerfDiagpProxyWorker;
      Pool2->Parameter = Pool2;
      LODWORD(Pool2[1].List.Flink) = a1;
      ExQueueWorkItem(Pool2, DelayedWorkQueue);
    }
  }
}
