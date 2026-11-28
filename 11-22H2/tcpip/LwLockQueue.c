/*
 * XREFs of LwLockQueue @ 0x1C0160D0C
 * Callers:
 *     LwDequeueAll @ 0x1C0160B8C (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C0160C4C (LwEnqueueEx.c)
 *     LwUninitializeQueue @ 0x1C0160D40 (LwUninitializeQueue.c)
 *     LwWorker @ 0x1C0160E78 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C01A2ED8 (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
 * Callees:
 *     <none>
 */

KIRQL __fastcall LwLockQueue(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rcx

  v2 = (KSPIN_LOCK *)(a1 + 24);
  if ( !a2 )
    return KeAcquireSpinLockRaiseToDpc(v2);
  KeAcquireSpinLockAtDpcLevel(v2);
  return 2;
}
