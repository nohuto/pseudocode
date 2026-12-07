/*
 * XREFs of RssQueueUpdateAdapterAtDpcLevel
 * Callers:
 *     RssRunLoadDistribution
 *     RssWorkQueueRoutine
 * Callees:
 *     RssQueueUpdateAdapterUnderLock
 */

void __fastcall RssQueueUpdateAdapterAtDpcLevel(__int64 a1)
{
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  RssQueueUpdateAdapterUnderLock(a1);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}
