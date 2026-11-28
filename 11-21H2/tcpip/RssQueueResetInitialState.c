/*
 * XREFs of RssQueueResetInitialState @ 0x1C026CB0C
 * Callers:
 *     RssControlAddInterface @ 0x1C023D760 (RssControlAddInterface.c)
 *     RssBindingWorkQueueRoutine @ 0x1C0248280 (RssBindingWorkQueueRoutine.c)
 *     RssDeleteBinding @ 0x1C02486C0 (RssDeleteBinding.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C026CAD0 (RssQueueGlobalWorkItemUnderLock.c)
 */

void RssQueueResetInitialState()
{
  KIRQL v0; // al
  KIRQL v1; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  RssGlobalWorkItem |= 2u;
  v1 = v0;
  RssQueueGlobalWorkItemUnderLock();
  KeReleaseSpinLock(&RssReassignmentLock, v1);
}
