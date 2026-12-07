/*
 * XREFs of KeAbPreAcquire
 * Callers:
 *     ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     AlpcpReceiveMessagePort
 *     AlpcpTryLockForCachedReferenceBlob
 *     BuildQueryDirectoryIrp
 *     CmDeleteKey
 *     CmDeleteValueKey
 *     CmEnumerateKey
 *     CmFcManagerDrainAllFeatureUsageNotifications
 *     CmFcManagerOverwriteFeatureConfigurationSection
 *     CmFcManagerQueryFeatureConfigurationSectionInformation
 *     CmFcManagerRegisterFeatureConfigurationChangeNotification
 *     CmFcManagerRegisterFeatureUsageProvider
 *     CmFcManagerUnregisterFeatureConfigurationChangeNotification
 *     CmFcManagerUnregisterFeatureUsageProvider
 *     CmFcManagerUpdateFeatureConfigurations
 *     CmFcManagerUpdateFeatureUsageSubscriptions
 *     CmFcpManagerDrainUsageNotificationsWorker
 *     CmFcpManagerOnFeatureUsageDataTransferComplete
 *     CmFcpManagerProcessUsageDataProviders
 *     CmFcpManagerPublishChangeNotifications
 *     CmFcpManagerPublishFeatureUsageData
 *     CmFcpManagerPublishFeatureUsageDataBuffers
 *     CmFcpManagerPublishFeatureUsageDataIfNearCapacity
 *     CmFcpManagerRetryUsageNotificationsWorker
 *     CmFcpManagerSoftwareHiveReady
 *     CmFreezeRegistry
 *     CmLockHive
 *     CmLockHiveSecurityExclusive
 *     CmLockHiveSecurityShared
 *     CmpAcquireWriteQueue
 *     CmpAssignKeySecurity
 *     CmpCallCallBacksEx
 *     CmpCloseKeyObject
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCreateChild
 *     CmpCreateHive
 *     CmpCreateHiveRootCell
 *     CmpCreateKeyControlBlock
 *     CmpDeleteHive
 *     CmpDeleteKeyObject
 *     CmpDereferenceNameControlBlockWithLock
 *     CmpDoParseKey
 *     CmpDoQueueLateUnloadWorker
 *     CmpDumpKeyToBuffer
 *     CmpFinishSystemHivesLoad
 *     CmpFlushHive
 *     CmpFlushNotify
 *     CmpFreeKeyByCell
 *     CmpGetKeyNodeForKcb
 *     CmpGetLastHive
 *     CmpGetNameControlBlock
 *     CmpGetNextActiveHive
 *     CmpGetNextHive
 *     CmpGlobalLockKeyForWrite
 *     CmpInitCmRM
 *     CmpLoadHiveThread
 *     CmpLoadHiveVolatile
 *     CmpLockAppHiveLoadList
 *     CmpLockCallbackListExclusive
 *     CmpLockCallbackListShared
 *     CmpLockContextListExclusive
 *     CmpLockContextListShared
 *     CmpLockDeletedHashEntryExclusiveByKcb
 *     CmpLockGlobalKeyLockTrackerExclusive
 *     CmpLockHashEntryByIndexExclusive
 *     CmpLockHashEntryExclusive
 *     CmpLockHashEntryExclusiveByKcb
 *     CmpLockHashEntryShared
 *     CmpLockHashEntrySharedByKcb
 *     CmpLockHiveListExclusive
 *     CmpLockKcbExclusive
 *     CmpLockKcbShared
 *     CmpLockRegistryFreezeAware
 *     CmpLockSiloKeyLockTrackerExclusive
 *     CmpLockSiloKeyLockTrackerShared
 *     CmpLockTwoSecurityCachesExclusiveShared
 *     CmpMarkEntireIndexDirty
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpPromoteKey
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpRefreshHive
 *     CmpReorganizeHive
 *     CmpReportNotifyHelper
 *     CmpSetKeySecurity
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     CmpTrimHive
 *     CmpTryToLockHashEntryExclusive
 *     CmpTryToLockKcbExclusive
 *     CmpUpdateHiveRootCellFlags
 *     CmpVEExecuteOpenLogic
 *     CmpVolumeContextDecrementRefCount
 *     CmpVolumeContextMustHiveFilePagesBeKeptLocal
 *     CmpVolumeContextSendDeviceUsageNotification
 *     CmpVolumeManagerGetContextForFile
 *     CmpWaitOnHiveWriteQueue
 *     CmpWalkOneLevel
 *     CmQueryMultipleValueKey
 *     CmRegisterMachineHiveLoadedNotification
 *     CmRestoreKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     CmSiRWLockAcquireExclusive
 *     CmThawRegistry
 *     CmUnregisterMachineHiveLoadedNotification
 *     ExAcquireCacheAwarePushLockExclusive
 *     ExAcquireCacheAwarePushLockExclusiveEx
 *     ExAcquireFastResourceExclusive
 *     ExAcquireFastResourceExclusive2
 *     ExAcquireFastResourceShared
 *     ExAcquireFastResourceShared2
 *     ExAcquireFastResourceSharedStarveExclusive
 *     ExAcquireFastResourceSharedStarveExclusive2
 *     ExAcquireFastResourceWithFlags
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireReleasePushLockExclusive
 *     ExInitializeFastResourceAcquired2
 *     ExpAcquireFastMutexContended
 *     ExpAcquireFastResourceExclusiveSlow
 *     ExpAcquireFastResourceSharedSlow
 *     ExpKdPullRemoteFileForUser
 *     ExpNtUpdateWnfStateData
 *     ExpWnfAcquirePermanentDataStoreHandle
 *     ExpWnfAcquireSubscriptionByName
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfAllocateNextPersistentNameSequence
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfCreateNameInstance
 *     ExpWnfCreateProcessContext
 *     ExpWnfDeleteNameInstance
 *     ExpWnfDeleteProcessContext
 *     ExpWnfDeleteScopeById
 *     ExpWnfDeleteScopeInstances
 *     ExpWnfDeleteStateData
 *     ExpWnfDeleteSubscription
 *     ExpWnfDeliverThreadNotifications
 *     ExpWnfDestroyPermanentDataStore
 *     ExpWnfDispatchKernelSubscription
 *     ExpWnfEnumerateScopeInstances
 *     ExpWnfGetPermanentDataStore
 *     ExpWnfInsertSubscriptionInPendingQueue
 *     ExpWnfInvalidateDataStores
 *     ExpWnfLookupNameInstance
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfNotifySubscription
 *     ExpWnfReadStateData
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSubscribeNameInstance
 *     ExpWnfUpdateSubscription
 *     ExpWnfWriteStateData
 *     ExRegisterExtension
 *     ExRegisterHost
 *     ExTryAcquireAutoExpandPushLockExclusive
 *     ExTryAcquireAutoExpandPushLockShared
 *     ExTryAcquireCacheAwarePushLockExclusiveEx
 *     ExTryAcquireCacheAwarePushLockSharedEx
 *     ExTryToAcquireFastMutex
 *     ExUnregisterExtension
 *     ExUuidCreate
 *     FsRtlAcquireHeaderMutex
 *     HvFoldBackDirtyData
 *     HvFreeCell
 *     HvHiveConvertLockedPagesToCowByPolicy
 *     HvIsRangeDirty
 *     HvLockHiveFlusherShared
 *     HvpDoAllocateCell
 *     HvpMarkCellDirty
 *     IopCloseFile
 *     IopFlushBuffersFile
 *     IopGetSetSecurityObject
 *     IopQueryXxxInformation
 *     IopReadFile
 *     IopSetEaOrQuotaInformationFile
 *     IopValidateAndGetWriteParameters
 *     IopWaitAndAcquireFileObjectLock
 *     IopXxxControlFile
 *     IoSetInformation
 *     KeAcquireGuardedMutex
 *     KeWaitForMultipleObjects
 *     KeWaitForSingleObject
 *     KiInitializeMutant
 *     KiSatisfyThreadWait
 *     KiWaitForAllObjects
 *     LOCK_HIVE_LOAD
 *     MiAcquireKernelCfgLock
 *     MiAddSpecialPurposeMemoryPrepare
 *     MiAllocatePartitionId
 *     MiApplyImageHotPatchRequest
 *     MiCaptureRetpolineImportInfo
 *     MiChangingSubsectionProtos
 *     MiChargeSegmentCommit
 *     MiCopyLargeVad
 *     MiCreateFileOnlyImageFixupList
 *     MiCreateHardwareEnclave
 *     MiCreatePagingFile
 *     MiCreatePagingFileMap
 *     MiCreatePerSessionProtos
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteEnclavePages
 *     MiDeleteExtentPfns
 *     MiDeleteHotPatchEntry
 *     MiDeleteHotPatchRecord
 *     MiDereferencePerSessionProtos
 *     MiFindHotPatchRecord
 *     MiFindProcessImageHotPatchRecord
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     MiFinishCreateSection
 *     MiFreePartitionId
 *     MiFreeRetpolineImportInfo
 *     MiFreeSessionId
 *     MiGetAllRegisteredPatches
 *     MiGetNewSessionId
 *     MiInitializeInPageSupport
 *     MiInitializePartialVad
 *     MiInitializePartition
 *     MiInitializePartitionSpecialPurposeMemory
 *     MiInitializeSessionGlobals
 *     MiInsertChildVads
 *     MiInsertHotPatchRecord
 *     MiInsertPageFileInList
 *     MiInsertSharedCommitNode
 *     MiInsertVad
 *     MiIsExtentDangling
 *     MiIsRangeFullyCommitted
 *     MiLoadHotPatchForUserSid
 *     MiLockControlAreaSectionExtend
 *     MiLockFileExtentsExclusive
 *     MiLockNestedVad
 *     MiLockVadRange
 *     MiLogHotPatchRundown
 *     MiMapViewOfDataSection
 *     MiMarkSharedImageCfgBits
 *     MiObtainRelocationBits
 *     MiOpenSpecialPurposeMemory
 *     MiPopulateCfgBitMap
 *     MiPrefetchControlArea
 *     MiPrefetchVirtualMemory
 *     MiQueryLoadedPatches
 *     MiQueryProcessActivePatches
 *     MiQuerySpecialPurposeMemoryInformation
 *     MiRebuildLargePages
 *     MiReferenceControlArea
 *     MiRelocateImagePfn
 *     MiRemoveSharedCommitNode
 *     MiRemoveVad
 *     MiReserveUserMemory
 *     MiReturnImageBase
 *     MiSectionDelete
 *     MiSelectOverflowDllBase
 *     MiSelectRelocationStartHint
 *     MiShutdownSystem
 *     MiUnloadHotPatchForUserSid
 *     MiUnmapViewOfSection
 *     MiWaitForCollidedFaultComplete
 *     MiWaitForExtentDeletions
 *     MiZeroAllPageFiles
 *     MmAcquireLoadLock
 *     MmCommitSessionMappedView
 *     MmCreateShadowMapping
 *     MmDeleteShadowMapping
 *     MmDuplicateMemory
 *     MmEnumerateBadPages
 *     MmExtendSection
 *     MmGetPageFileForCrashDump
 *     MmLinkJobProcess
 *     MmPrefetchPagesEx
 *     NtAllocateUuids
 *     NtAreMappedFilesTheSame
 *     NtDeleteKey
 *     NtLockFile
 *     NtNotifyChangeDirectoryFileEx
 *     NtNotifyChangeMultipleKeys
 *     NtQueryEaFile
 *     NtQueryInformationFile
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtReadFileScatter
 *     NtReleaseKeyedEvent
 *     NtSetEaFile
 *     NtSetInformationFile
 *     NtSetUuidSeed
 *     NtSetVolumeInformationFile
 *     NtUnlockFile
 *     NtWaitForKeyedEvent
 *     NtWriteFileGather
 *     ObpCloseHandle
 *     ObpDeleteNameCheck
 *     ObpLockUnrelatedDirectoryShared
 *     PdcAcquireRwLockExclusive
 *     PfpPrefetchSharedConflictNotifyEnd
 *     PfpPrefetchSharedConflictNotifyStart
 *     PfpPrefetchSharedStart
 *     sub_14070586C
 *     TlgRegisterAggregateProviderEx
 *     VrpBecomeDiffHiveEntryTransitionOwner
 *     VrpDecrementSiloCount
 *     VrpDereferenceDiffHiveEntry
 *     VrpFindDiffHiveEntryForMountPoint
 *     VrpFindOrCreateDiffHiveEntryForMountPoint
 *     VrpHandleIoctlCreateMultipleNamespaceNodes
 *     VrpHandleIoctlCreateNamespaceNode
 *     VrpHandleIoctlLoadDifferencingHive
 *     VrpHandleIoctlLoadDifferencingHiveForHost
 *     VrpHandleIoctlModifyFlags
 *     VrpHandleIoctlUnloadDifferencingHiveForHost
 *     VrpHandleIoctlUnloadDynamicallyLoadedHives
 *     VrpIncrementSiloCount
 *     VrpLoadDifferencingHive
 *     VrpPostEnumerateKey
 *     VrpPreLoadKey
 *     VrpPreUnloadKey
 *     VrpTranslatePath
 *     VrpUnloadDifferencingHive
 *     VrpWaitForDiffHiveEntryTransitionOwnerToLeave
 *     WbAddHeapExecutedBlockToCache
 *     WbAddHeapExecutedBlockToLRU
 *     WbAddWarbirdEncryptionSegment
 *     WbAllocateSlots
 *     WbAllocateUserMemory
 *     WbDecryptEncryptionSegment
 *     WbFreeMemoryBlockRegion
 *     WbGetHeapExecutedBlock
 *     WbGetInitializedEncryptionSegment
 *     WbGetWarbirdEncryptionSegment
 *     WbGetWarbirdProcess
 *     WbGetWarbirdThread
 *     WbHeapExecutionUnloadModule
 *     WbInPlaceEncryptionUnloadModule
 *     WbMoveHeapExecutedBlockToBackOfLRU
 *     WbReEncryptEncryptionSegment
 *     WbReleaseLeastRecentlyUsedHeapExecutedBlocks
 *     WbRemoveWarbirdProcess
 *     WheaConfigureErrorSource
 *     WheaExecuteRowFailureCheck
 *     WheapCallInUsePageNotificationCallbacks
 *     WheapPfaReset
 *     WheapPredictiveFailureAnalysis
 *     WheaRegisterInUsePageOfflineNotification
 *     WheaSelLogCheckPoint
 *     WheaUnconfigureErrorSource
 *     WheaUnregisterInUsePageOfflineNotification
 * Callees:
 *     KiAbEntryFreeAndEnableInterrupts
 *     KiAbThreadRemoveBoostsSlow
 *     KiAbTryReclaimOrphanedEntries
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

__int64 __fastcall KeAbPreAcquire(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  struct _KTHREAD *CurrentThread; // rsi
  unsigned int AbEntrySummary; // eax
  unsigned int v6; // ecx
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  int SessionId; // eax
  signed __int32 v11; // eax
  signed __int32 v12; // ett
  unsigned int v13; // [rsp+48h] [rbp+10h]
  __int64 v14; // [rsp+58h] [rbp+20h] BYREF

  v2 = a2;
  v14 = 0LL;
  CurrentThread = KeGetCurrentThread();
  _disable();
  if ( a2 )
  {
    KiAbEntryFreeAndEnableInterrupts(a2, (ULONG_PTR)CurrentThread, a1, 0, &v14);
LABEL_5:
    if ( (unsigned __int64)(a1 - qword_140C65AA8) < 0x8000000000LL )
    {
      SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
    }
    else
    {
      SessionId = -1;
    }
    *(_DWORD *)(v2 + 8) = SessionId;
    *(_QWORD *)v2 = a1 & 0x7FFFFFFFFFFFFFFCLL;
    goto LABEL_8;
  }
  AbEntrySummary = CurrentThread->AbEntrySummary;
  if ( CurrentThread->AbEntrySummary
    || (AbEntrySummary = KiAbTryReclaimOrphanedEntries(a1, (__int64)CurrentThread)) != 0 )
  {
    _BitScanForward(&v6, AbEntrySummary);
    v13 = v6;
    CurrentThread->AbEntrySummary = AbEntrySummary & ~(1 << v6);
    CurrentPrcb = KeGetCurrentPrcb();
    SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
    if ( SchedulerAssist )
    {
      _m_prefetchw(SchedulerAssist);
      v11 = *SchedulerAssist;
      do
      {
        v12 = v11;
        v11 = _InterlockedCompareExchange(SchedulerAssist, v11 & 0xFFDFFFFF, v11);
      }
      while ( v12 != v11 );
      if ( (v11 & 0x200000) != 0 )
      {
        KiRemoveSystemWorkPriorityKick(CurrentPrcb);
      }
    }
    _enable();
    v2 = (__int64)(&CurrentThread[1].Process + 12 * v13);
    goto LABEL_5;
  }
LABEL_8:
  if ( (_DWORD)v14 )
  {
    KiAbThreadRemoveBoostsSlow((ULONG_PTR)CurrentThread, a1, v14);
  }
  return v2;
}
