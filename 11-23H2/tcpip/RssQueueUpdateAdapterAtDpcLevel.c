/*
 * XREFs of RssQueueUpdateAdapterAtDpcLevel @ 0x1C0277854
 * Callers:
 *     RssRunLoadDistribution @ 0x1C0276010 (RssRunLoadDistribution.c)
 *     RssWorkQueueRoutine @ 0x1C02792D0 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssQueueUpdateAdapterUnderLock @ 0x1C027789C (RssQueueUpdateAdapterUnderLock.c)
 */

void __fastcall RssQueueUpdateAdapterAtDpcLevel(__int64 a1)
{
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  RssQueueUpdateAdapterUnderLock(a1);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}
