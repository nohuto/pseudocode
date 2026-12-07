/*
 * XREFs of RssQueueResetInitialState
 * Callers:
 *     RssBindingWorkQueueRoutine
 *     RssControlAddInterface
 *     RssDeleteBinding
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock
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
