/*
 * XREFs of RssQueueUpdateAdapterAtDpcLevel @ 0x1C0276854
 * Callers:
 *     RssRunLoadDistribution @ 0x1C0275010 (RssRunLoadDistribution.c)
 *     RssWorkQueueRoutine @ 0x1C02782D0 (RssWorkQueueRoutine.c)
 * Callees:
 *     RssQueueUpdateAdapterUnderLock @ 0x1C027689C (RssQueueUpdateAdapterUnderLock.c)
 */

void __fastcall RssQueueUpdateAdapterAtDpcLevel(__int64 a1)
{
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 16));
  RssQueueUpdateAdapterUnderLock(a1);
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(a1 + 16));
}
