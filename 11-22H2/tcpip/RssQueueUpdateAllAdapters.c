/*
 * XREFs of RssQueueUpdateAllAdapters @ 0x1C02768F8
 * Callers:
 *     RssControlSetGlobalConfig @ 0x1C0252830 (RssControlSetGlobalConfig.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C02767CC (RssQueueGlobalWorkItemUnderLock.c)
 */

void RssQueueUpdateAllAdapters()
{
  KIRQL v0; // al
  KIRQL v1; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  byte_1C02227A0 |= 4u;
  v1 = v0;
  RssQueueGlobalWorkItemUnderLock();
  KeReleaseSpinLock(&RssReassignmentLock, v1);
}
