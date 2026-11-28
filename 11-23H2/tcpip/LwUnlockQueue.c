/*
 * XREFs of LwUnlockQueue @ 0x1C0161AB4
 * Callers:
 *     LwDequeueAll @ 0x1C01617FC (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C01618BC (LwEnqueueEx.c)
 *     LwUninitializeQueue @ 0x1C01619B0 (LwUninitializeQueue.c)
 *     LwWorker @ 0x1C0161AE8 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C01A3CF8 (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
 * Callees:
 *     <none>
 */

void __fastcall LwUnlockQueue(__int64 a1, KIRQL a2)
{
  KSPIN_LOCK *v2; // rcx

  v2 = (KSPIN_LOCK *)(a1 + 24);
  if ( a2 == 2 )
    KeReleaseSpinLockFromDpcLevel(v2);
  else
    KeReleaseSpinLock(v2, a2);
}
