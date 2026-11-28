/*
 * XREFs of LwUnlockQueue @ 0x1C0160E44
 * Callers:
 *     LwDequeueAll @ 0x1C0160B8C (LwDequeueAll.c)
 *     LwEnqueueEx @ 0x1C0160C4C (LwEnqueueEx.c)
 *     LwUninitializeQueue @ 0x1C0160D40 (LwUninitializeQueue.c)
 *     LwWorker @ 0x1C0160E78 (LwWorker.c)
 *     IPsecProcessAllBatchingQueuesForCurrentProcessor @ 0x1C01A2ED8 (IPsecProcessAllBatchingQueuesForCurrentProcessor.c)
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
