/*
 * XREFs of LwLockQueue @ 0x1C0151D7C
 * Callers:
 *     LwDequeueAll @ 0x1C0151C38 (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C0151CBC (LwEnqueueEx.c)
 *     LwUninitializeQueue @ 0x1C0151DB0 (LwUninitializeQueue.c)
 *     LwWorker @ 0x1C0151EA8 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C0195E10 (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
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
