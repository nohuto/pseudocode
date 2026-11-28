/*
 * XREFs of RssQueueResetInitialState @ 0x1C0276808
 * Callers:
 *     RssControlAddInterface @ 0x1C0247380 (RssControlAddInterface.c)
 *     RssBindingWorkQueueRoutine @ 0x1C0252490 (RssBindingWorkQueueRoutine.c)
 *     RssDeleteBinding @ 0x1C0252F80 (RssDeleteBinding.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C02767CC (RssQueueGlobalWorkItemUnderLock.c)
 */

void RssQueueResetInitialState()
{
  KIRQL v0; // al
  KIRQL v1; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  byte_1C02227A0 |= 2u;
  v1 = v0;
  RssQueueGlobalWorkItemUnderLock();
  KeReleaseSpinLock(&RssReassignmentLock, v1);
}
