/*
 * XREFs of PnpAcquireDependencyRelationsLock
 * Callers:
 *     IoDuplicateDependency
 *     IopSortRelationListForRemove
 *     IoReserveDependency
 *     IoResolveDependency
 *     IoSetDependency
 *     PiDeviceDependencyInit
 *     PipNotifyDeviceDependencyList
 *     PipProcessRebuildPowerRelationsQueue
 *     PiQueryPowerDependencyRelations
 *     PnpCheckForActiveDependencies
 *     PnpDeleteAllDependencyRelations
 *     PnpGetDeviceDependencyList
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpProcessDependencyRelations
 *     PnpQueuePendingSurpriseRemoval
 *     PnpRequestDeviceRemoval
 *     PnpStartedDeviceNodeDependencyCheck
 *     PnpSurpriseRemoveLockedDeviceNode
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     PpDevNodeLockTree
 */

BOOLEAN __fastcall PnpAcquireDependencyRelationsLock(char a1)
{
  PpDevNodeLockTree(0);
  if ( a1 )
  {
    return ExAcquireResourceExclusiveLite(&PiDependencyRelationsLock, 1u);
  }
  else
  {
    return ExAcquireResourceSharedLite(&PiDependencyRelationsLock, 1u);
  }
}
