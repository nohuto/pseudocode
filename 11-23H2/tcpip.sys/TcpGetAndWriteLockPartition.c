/*
 * XREFs of TcpGetAndWriteLockPartition
 * Callers:
 *     TcpCleanupTimerSynTcb
 *     TcpCloseSynTcb
 *     TcpCloseTcb
 *     TcpCloseTcbWorkQueueRoutine
 *     TcpFindAndReferenceStandbySynTcb
 * Callees:
 *     <none>
 */

PKSPIN_LOCK *__fastcall TcpGetAndWriteLockPartition(unsigned __int64 a1, _KLOCK_QUEUE_HANDLE *a2)
{
  __int16 v2; // di
  PKSPIN_LOCK *v5; // rbx
  PKSPIN_LOCK v6; // rsi
  PKSPIN_LOCK v8; // rsi

  v2 = PartitionCount;
  v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (a1 % (unsigned __int16)PartitionCount));
  v6 = *v5;
  KeAcquireInStackQueuedSpinLock(*v5, a2);
  while ( *((_DWORD *)v6 + 2) )
  {
    ;
  }
  while ( v2 != PartitionCount )
  {
    KeReleaseInStackQueuedSpinLock(a2);
    v2 = PartitionCount;
    v5 = (PKSPIN_LOCK *)((char *)PartitionTable + 192 * (a1 % (unsigned __int16)PartitionCount));
    v8 = *v5;
    KeAcquireInStackQueuedSpinLock(*v5, a2);
    while ( *((_DWORD *)v8 + 2) )
    {
      ;
    }
  }
  return v5;
}
