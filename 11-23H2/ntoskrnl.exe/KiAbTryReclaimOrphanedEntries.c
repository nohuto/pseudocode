/*
 * XREFs of KiAbTryReclaimOrphanedEntries
 * Callers:
 *     ?StLockTryAcquireExclusive@@YAKPEAUVLOCK@@PEAK@Z
 *     CcPinFileData
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 *     CcUnpinFileDataEx
 *     CmpNotifyMachineHiveLoaded
 *     ExAcquireAutoExpandPushLockExclusive
 *     ExAcquireAutoExpandPushLockShared
 *     ExAcquireCacheAwarePushLockSharedEx
 *     ExAcquireFastMutex
 *     ExAcquireFastMutexUnsafe
 *     ExAcquireFastResourceShared
 *     ExAcquirePushLockExclusiveEx
 *     ExAcquirePushLockSharedEx
 *     ExGetWakeTimerList
 *     ExInitializeDeviceAts
 *     ExpDeleteTimer
 *     ExpSaAllocatorAllocate
 *     ExpSaAllocatorFree
 *     ExpSaPageGroupAllocateMemory
 *     ExpSaPageGroupDescriptorAllocate
 *     ExpSaPageGroupDescriptorFree
 *     ExpSaPageGroupFreeMemory
 *     ExpSetTimerObject
 *     ExpShareAddressSpaceWithDevice
 *     ExpSvmDereferenceDevice
 *     ExpWorkerInitialization
 *     ExSvmBeginDeviceReset
 *     ExSvmFinalizeDeviceReset
 *     ExTryAcquirePushLockExclusiveEx
 *     ExTryAcquirePushLockSharedEx
 *     ExUninitializeDeviceAts
 *     FlushLookUpTableBucket
 *     FsRtlAcquireEofLock
 *     FsRtlCheckOplockEx2
 *     FsRtlInsertPerStreamContext
 *     FsRtlLookupPerFileObjectContext
 *     FsRtlLookupPerStreamContextInternal
 *     FsRtlReleaseEofLock
 *     InsertEventEntryInLookUpTable
 *     IopProcessIoTracking
 *     KeAbPreAcquire
 *     KiForceSymbolReferences
 *     LOCK_ADDRESS_SPACE
 *     LOCK_ADDRESS_SPACE_SHARED
 *     LOCK_PAGE_TABLE_COMMITMENT
 *     MI_LOCK_RELOCATIONS_EXCLUSIVE
 *     MiAddPartitionHugeRange
 *     MiAddViewsForSection
 *     MiClearPartitionPageBitMap
 *     MiCoalesceFreeLargePages
 *     MiCoalesceFreePages
 *     MiCommitExistingVad
 *     MiCommitPageTableRangesForVad
 *     MiContractWsSwapPageFileWorker
 *     MiCreatePrototypePtes
 *     MiDecommitHardwareEnclavePages
 *     MiDeleteEmptyPageTables
 *     MiDeletePartitionResources
 *     MiDereferenceExtendInfo
 *     MiFinishResume
 *     MiFreeUnusedPfnPages
 *     MiGetChannelInformation
 *     MiGetPartitionNodeInformation
 *     MiGetSpecialPurposeMemoryPartitionForCaching
 *     MiInitializePagedPoolEvents
 *     MiInsertInSystemSpace
 *     MiInsertPartitionPages
 *     MiLateInitializeSystemCache
 *     MiLocateSharedPageViews
 *     MiLockAddressSpaceToo
 *     MiLockControlAreaFileObjectShared
 *     MiLockDriverMappings
 *     MiLockDynamicMemoryExclusive
 *     MiLockDynamicMemoryNestedExclusive
 *     MiLockDynamicMemoryNestedParentExclusive
 *     MiLockDynamicMemoryShared
 *     MiLockLoaderEntry
 *     MiLockPartitionSystemThreads
 *     MiLockVad
 *     MiLockVadShared
 *     MiMakeDriverPagesPrivate
 *     MiManageSubsectionView
 *     MiMarkHugePfnBad
 *     MiObtainReferencedVadEx
 *     MiPerformVadSplitting
 *     MiPersistMdl
 *     MiProcessTransitionHeatBatch
 *     MiReferenceRemovePartition
 *     MiRemoveBadPages
 *     MiRemoveFromSystemSpace
 *     MiSendParkedCoreUpdateToAllChildPartitions
 *     MiSetPagesModified
 *     MiSetProtectionOnSection
 *     MiSetVadDeleted
 *     MiSplitPrivatePage
 *     MiSplitReducedCommitClonePage
 *     MiTransferFileExtent
 *     MiTrimSharedPageFromViews
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiTryLockVad
 *     MiUpControlAreaRefs
 *     MiUpdateImagePfnImportRelocations
 *     MiWalkEntireImage
 *     MiZeroPage
 *     MiZeroPageMakeHot
 *     MmCheckProcessShadow
 *     MmDecodeExportSection
 *     MmEncodeExportSection
 *     MmMarkPhysicalMemoryAsBad
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 *     MmResourcesAvailable
 *     MmSetPfnListInfo
 *     NtCancelTimer
 *     PfLockSharedTryAcquire
 *     WheaInitialize
 *     WheaRegisterErrorSourceOverride
 *     WheaSelLogSetNtSchedulerAvailability
 *     WheaUnregisterErrorSourceOverride
 * Callees:
 *     KiRemoveSystemWorkPriorityKick
 */

__int64 __fastcall KiAbTryReclaimOrphanedEntries(__int64 a1, struct _KTHREAD *a2)
{
  struct _KPRCB *CurrentPrcb; // r9
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  signed __int8 AbOrphanedEntrySummary; // cl

  if ( a2->AbOrphanedEntrySummary )
  {
    AbOrphanedEntrySummary = a2->AbOrphanedEntrySummary;
    a2->AbOrphanedEntrySummary = 0;
    return (unsigned int)AbOrphanedEntrySummary;
  }
  else
  {
    if ( (*((_DWORD *)&a2->0 + 1) & 0x10000) == 0 )
    {
      _interlockedbittestandset((volatile signed __int32 *)&a2->116 + 1, 0x10u);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v5 = *SchedulerAssist;
      do
      {
        v6 = v5;
        v5 = _InterlockedCompareExchange(SchedulerAssist, v5 & 0xFFDFFFFF, v5);
      }
      while ( v6 != v5 );
      if ( (v5 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
    _enable();
    return 0LL;
  }
}
