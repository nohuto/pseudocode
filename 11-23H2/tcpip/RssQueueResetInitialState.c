/*
 * XREFs of RssQueueResetInitialState @ 0x1C0277808
 * Callers:
 *     RssControlAddInterface @ 0x1C0248380 (RssControlAddInterface.c)
 *     RssBindingWorkQueueRoutine @ 0x1C0253490 (RssBindingWorkQueueRoutine.c)
 *     RssDeleteBinding @ 0x1C0253F80 (RssDeleteBinding.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C02777CC (RssQueueGlobalWorkItemUnderLock.c)
 */

void RssQueueResetInitialState()
{
  KIRQL v0; // al
  KIRQL v1; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  byte_1C0223760 |= 2u;
  v1 = v0;
  RssQueueGlobalWorkItemUnderLock();
  KeReleaseSpinLock(&RssReassignmentLock, v1);
}
