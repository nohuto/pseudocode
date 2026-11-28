/*
 * XREFs of RssQueueUpdateAdapterAtDpcLevel @ 0x1C026B7E8
 * Callers:
 *     RssRunLoadDistribution @ 0x1C026B010 (RssRunLoadDistribution.c)
 *     RssWorkQueueRoutine @ 0x1C026B890 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssQueueUpdateAdapterUnderLock @ 0x1C026B830 (RssQueueUpdateAdapterUnderLock.c)
 */

void __fastcall RssQueueUpdateAdapterAtDpcLevel(__int64 a1)
{
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  RssQueueUpdateAdapterUnderLock(a1);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}
