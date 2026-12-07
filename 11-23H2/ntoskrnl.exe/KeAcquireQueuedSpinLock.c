/*
 * XREFs of KeAcquireQueuedSpinLock
 * Callers:
 *     CcAllocateInitializeVacbArray
 *     CcDereferenceVacbArray
 *     CcExtendVacbArray
 *     CcGetRandomVacbArrayWithReference
 *     CcGetVacbMiss
 *     CcGetVirtualAddress
 *     CcInitializePartitionVacbs
 *     CcUninitializePartitionVacbs
 *     CcUnmapInactiveViewsInternal
 *     DifKeAcquireQueuedSpinLockWrapper
 *     FsRtlDisallowLegacyFilterOnDevice
 *     FsRtlNotifySetCancelRoutine
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpGrantAnyOplockFromExclusive
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakToII
 *     FsRtlpOplockBreakToNone
 *     FsRtlpOplockCleanup
 *     FsRtlpRemoveAndCompleteReadOnlyIrp
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlpRemoveAndCompleteWaitingIrp
 *     FsRtlpRequestExclusiveOplock
 *     FsRtlpRequestShareableOplock
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateFastUnlockAll
 *     FsRtlUninitializeFileLock
 *     FsRtlUninitializeOplock
 *     IoAcquireVpbSpinLock
 *     IoAdjustStackSizeForRedirection
 *     IoAllocateDriverObjectExtension
 *     IoBoostThreadIoPriority
 *     IoCancelIrp
 *     IoDeleteDevice
 *     IoDetachDevice
 *     IoEnumerateDeviceObjectList
 *     IoGetAttachedDeviceReferenceWithTag
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     IoGetDiskDeviceObject
 *     IoGetDriverObjectExtension
 *     IoGetLowerDeviceObjectWithTag
 *     IopAttachDeviceToDeviceStackSafe
 *     IopCheckStackForTransactionSupport
 *     IopCheckUnloadDriver
 *     IopCheckVpbMounted
 *     IopCompleteUnloadOrDelete
 *     IopCopyCompleteReadIrp
 *     IopDisassociateThreadIrp
 *     IopfCompleteRequest
 *     IopGetDevicePDO
 *     IopGetDriverPathInformation
 *     IopGetFsRegistrationInProgress
 *     IopGetMountFlag
 *     IopInsertRemoveDevice
 *     IopInterlockedDecrementUlong
 *     IopInterlockedIncrementUlong
 *     IopInterlockedInsertHeadList
 *     IopInterlockedInsertTailList
 *     IopInterlockedRemoveHeadList
 *     IopMountInitializeVpb
 *     IopQueryVpbFlagsSafe
 *     IopReferenceVerifyVpb
 *     IopResurrectDriver
 *     IopSetFsRegistrationInProgress
 *     IopSetLegacyResourcesFlag
 *     IopStartNextPacket
 *     IopStartNextPacketByKey
 *     IopVerifyDeviceObjectOnStack
 *     IoStartPacket
 *     IoUnregisterShutdownNotification
 *     IovUtilGetBottomDeviceObjectWithTag
 *     IovUtilGetLowerDeviceObjectWithTag
 *     IovUtilGetUpperDeviceObjectWithTag
 *     IovUtilIsInFdoStack
 *     IovUtilIsVerifiedDeviceStack
 *     IovUtilMultipleDevicesSameDriver
 *     IovUtilRelateDeviceObjects
 *     PnpFindMountableDevice
 *     PnpGetRelatedTargetDevice
 *     PnpHandleEnumerateHandlesAgainstPdoStack
 *     PnpIsChainDereferenced
 *     PnpLockMountableDevice
 *     PnpMarkDeviceForRemove
 *     PnpRemoveLockedDeviceNode
 *     PnpUnlockMountableDevice
 *     PopQueueQuerySetIrp
 *     PpMarkDeviceStackExtensionFlag
 *     RawCheckForDeleteVolume
 *     RawInitiateDeleteVolume
 *     RawVerifyVolume
 * Callees:
 *     KxAcquireQueuedSpinLock
 */

KIRQL __stdcall KeAcquireQueuedSpinLock(KSPIN_LOCK_QUEUE_NUMBER Number)
{
  KIRQL CurrentIrql; // bl
  _DWORD *SchedulerAssist; // r10
  int v3; // eax
  volatile __int64 **v4; // rcx

  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( (_DWORD)KiIrqlFlags && ((unsigned __int8)KiIrqlFlags & 1) != 0 && CurrentIrql <= 0xFu )
  {
    SchedulerAssist = KeGetCurrentPrcb()->SchedulerAssist;
    v3 = 4;
    if ( CurrentIrql != 2 )
    {
      v3 = (-1LL << (CurrentIrql + 1)) & 4;
    }
    SchedulerAssist[5] |= v3;
  }
  v4 = (volatile __int64 **)((char *)KeGetPcr()->NtTib.ArbitraryUserPointer + 16 * Number);
  KxAcquireQueuedSpinLock((__int64)v4, v4[1]);
  return CurrentIrql;
}
