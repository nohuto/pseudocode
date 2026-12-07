/*
 * XREFs of PpDevNodeUnlockTree
 * Callers:
 *     IoDuplicateDependency
 *     IoGetLegacyVetoList
 *     IoLockUnlockPnpDeviceTree
 *     IopQueryInterfaceRecurseUp
 *     IopSortRelationListForRemove
 *     IopWarmEjectDevice
 *     IoReportDetectedDevice
 *     IoReportRootDevice
 *     IoReserveDependency
 *     IoSetDependency
 *     IoTranslateBusAddress
 *     PiCMCreateDevice
 *     PiCMDeleteDevice
 *     PiControlGetPropertyData
 *     PiGetDeviceDepth
 *     PiGetRelatedDevice
 *     PiInitializeDevice
 *     PiPagePathSetState
 *     PipForDeviceNodeSubtree
 *     PipNotifyDeviceDependencyList
 *     PipProcessDevNodeTree
 *     PipProcessRebuildPowerRelationsQueue
 *     PiProfileUpdateDeviceTreeWorker
 *     PipSetDevNodeStateFlags
 *     PiQueryDeviceRelations
 *     PiQueryPowerDependencyRelations
 *     PiQueryPowerRelations
 *     PnpCheckForActiveDependencies
 *     PnpDelayedRemoveWorker
 *     PnpDeleteAllDependencyRelations
 *     PnpDeviceActionWorker
 *     PnpDiagRundownRegisterCallback
 *     PnpGetDeviceDependencyList
 *     PnpIommuBlockUnblockDevice
 *     PnpLockDeviceActionQueue
 *     PnpNewDeviceNodeDependencyCheck
 *     PnpProcessCompletedEject
 *     PnpProcessDependencyRelations
 *     PnpProcessQueryRemoveAndEject
 *     PnpQueuePendingEject
 *     PnpQueuePendingSurpriseRemoval
 *     PnpReleaseDependencyRelationsLock
 *     PnpRequestDeviceRemoval
 *     PnpRestartDeviceNode
 *     PnpStartedDeviceNodeDependencyCheck
 *     PnpSurpriseFailUnsafeDmaDevices
 *     PnpSurpriseRemoveLockedDeviceNode
 *     PnpUnlinkDeviceRemovalRelations
 *     PnpUnlockDeviceActionQueue
 *     PpDevCfgProcessDevices
 *     PpHotSwapGetDevnodeRemovalPolicy
 *     PpResetProblemDevices
 * Callees:
 *     ExConvertExclusiveToSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 */

void __fastcall PpDevNodeUnlockTree(int a1)
{
  _ERESOURCE *v1; // rcx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx

  if ( !a1 )
  {
    v1 = &IopDeviceTreeLock;
LABEL_3:
    ExReleaseResourceLite(v1);
    goto LABEL_4;
  }
  v2 = a1 - 1;
  if ( !v2 || (v3 = v2 - 1) == 0 || (v4 = v3 - 1) == 0 )
  {
    ExReleaseResourceLite(&IopDeviceTreeLock);
    v1 = &PiEngineLock;
    goto LABEL_3;
  }
  if ( v4 == 1 )
  {
    ExConvertExclusiveToSharedLite(&IopDeviceTreeLock);
  }
LABEL_4:
  KeLeaveCriticalRegion();
}
