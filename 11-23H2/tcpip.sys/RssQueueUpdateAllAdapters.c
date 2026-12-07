/*
 * XREFs of RssQueueUpdateAllAdapters
 * Callers:
 *     RssControlSetGlobalConfig
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock
 */

void RssQueueUpdateAllAdapters()
{
  KIRQL v0; // al
  KIRQL v1; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  byte_1C0223760 |= 4u;
  v1 = v0;
  RssQueueGlobalWorkItemUnderLock();
  KeReleaseSpinLock(&RssReassignmentLock, v1);
}
