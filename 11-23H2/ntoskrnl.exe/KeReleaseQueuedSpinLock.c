/*
 * XREFs of KeReleaseQueuedSpinLock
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
 *     DifKeReleaseQueuedSpinLockWrapper
 *     FsRtlCancelNotify
 *     FsRtlDisallowLegacyFilterOnDevice
 *     FsRtlNotifySetCancelRoutine
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpCancelOplockRHIrp
 *     FsRtlpCancelReadOnlyOplockIrp
 *     FsRtlpCancelWaitingIrp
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
 *     FsRtlPrivateCancelFileLockIrp
 *     FsRtlPrivateCheckWaitingLocks
 *     FsRtlPrivateFastUnlockAll
 *     FsRtlpWaitOnIrp
 *     FsRtlUninitializeFileLock
 *     FsRtlUninitializeOplock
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
 *     IopCsqCancelRoutine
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
 *     IoReleaseVpbSpinLock
 *     IoStartPacket
 *     IoUnregisterShutdownNotification
 *     IovUtilGetBottomDeviceObjectWithTag
 *     IovUtilGetLowerDeviceObjectWithTag
 *     IovUtilGetUpperDeviceObjectWithTag
 *     IovUtilIsInFdoStack
 *     IovUtilIsVerifiedDeviceStack
 *     IovUtilMultipleDevicesSameDriver
 *     IovUtilRelateDeviceObjects
 *     PiDqIrpCancel
 *     PiSwIrpCancelStartCreate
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
 *     WmipNotificationIrpCancel
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 *     KxReleaseQueuedSpinLock
 */

// local variable allocation has failed, the output may be wrong!
void __stdcall KeReleaseQueuedSpinLock(KSPIN_LOCK_QUEUE_NUMBER Number, KIRQL OldIrql)
{
  __int64 v2; // r8
  __int64 v3; // r9
  unsigned __int64 v4; // rbx
  unsigned __int8 CurrentIrql; // al
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v8; // eax
  bool v9; // zf

  v4 = OldIrql;
  KxReleaseQueuedSpinLock((signed __int64)KeGetPcr()->NtTib.ArbitraryUserPointer + 16 * Number, OldIrql, v2, v3);
  if ( (_DWORD)KiIrqlFlags )
  {
    CurrentIrql = KeGetCurrentIrql();
    if ( ((unsigned __int8)KiIrqlFlags & 1) != 0
      && CurrentIrql <= 0xFu
      && (unsigned __int8)v4 <= 0xFu
      && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v8 = ~(unsigned __int16)(-1LL << ((unsigned __int8)v4 + 1));
      v9 = (v8 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v8;
      if ( v9 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
  }
  __writecr8(v4);
}
