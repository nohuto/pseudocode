/*
 * XREFs of KeAbPostRelease
 * Callers:
 *     ?SmFeAddComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KKK@Z
 *     ?SmFeAddInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@KKPEAU_SM_WORK_ITEM@1@PEAU_SM_IO_CONTEXT@1@K@Z
 *     ?SmFeEmpty@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmFeEvictComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmFeEvictInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@PEAK2@Z
 *     ?SmFeReadInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@PEAKPEA_K2@Z
 *     ?SmFeSetEvictFailed@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmFeStoreDelete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@K@Z
 *     ?SmFeStoreEvictKeys@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ?SmStDirectReadIssue@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@PEAX@Z
 *     ?SmStHelperSendCommand@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SMKM_STORE_HELPER_COMMAND@@PEAU_SMKM_STORE_HELPER_PARAMS@@K@Z
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?SmStOutSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 *     ?SmStSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SM_STORE_SWAP_OPERATION@@@Z
 *     ?SmStTrimWsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@_K@Z
 *     ?SmStTrimWsStoreBatch@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAKPEAPEAXKKPEA_K@Z
 *     ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 *     ?StDmHandleDecompressionFailure@?$ST_STORE@USM_TRAITS@@@@SAKPEAU_ST_DATA_MGR@1@PEAD1PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ?StDmPageRemove@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageAdd@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_IO_PARAMS@1@PEAU_ST_WORK_ITEM@1@PEAK@Z
 *     ?StDmSinglePageCopy@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD2PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ?TlgAggregateInternalProviderCallback@@YAXPEBU_GUID@@KE_K1PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z
 *     AlpcAddHandleTableEntry
 *     AlpcConnectionDestroyProcedure
 *     AlpcDeleteBlobByHandle
 *     AlpcpAcceptConnectPort
 *     AlpcpAssociateIoCompletionPort
 *     AlpcpCancelMessage
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpCleanupProcessViews
 *     AlpcpCompleteDispatchMessage
 *     AlpcpCreateClientPort
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSectionView
 *     AlpcpCreateSecurityContext
 *     AlpcpCreateView
 *     AlpcpDeleteBlob
 *     AlpcpDeletePort
 *     AlpcpDestroyBlob
 *     AlpcpDestroyPort
 *     AlpcpDisconnectPort
 *     AlpcpDispatchCloseMessage
 *     AlpcpDispatchConnectionRequest
 *     AlpcpDispatchNewMessage
 *     AlpcpDispatchReplyToPort
 *     AlpcpDispatchReplyToWaitingThread
 *     AlpcpDoPortCleanup
 *     AlpcpEndInitialization
 *     AlpcpEnterAllocationEventMessageLog
 *     AlpcpEnterFreeEventMessageLog
 *     AlpcpEnterStateChangeEventMessageLog
 *     AlpcpEnumerateResourcesPort
 *     AlpcpFlushCancelQueue
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushMessagesPort
 *     AlpcpFlushQueue
 *     AlpcpFlushResourcesPort
 *     AlpcpImpersonateMessage
 *     AlpcpInitializeCompletionList
 *     AlpcpInitializePort
 *     AlpcpInsertCompletionListEntry
 *     AlpcpInsertMessageCanceledQueue
 *     AlpcpInsertMessageDirectQueue
 *     AlpcpInsertMessageLargeMessageQueue
 *     AlpcpInsertMessageMainQueue
 *     AlpcpInsertMessagePendingQueue
 *     AlpcpInsertResourcePort
 *     AlpcpInvokeLogCallbacks
 *     AlpcpLocateSectionView
 *     AlpcpMapLegacyPortRemoteView
 *     AlpcpPortQueryConnectedSidInfo
 *     AlpcpPortQueryServerInfo
 *     AlpcpPortQueryServerSessionInfo
 *     AlpcpProcessSynchronousRequest
 *     AlpcpQueryRemoteView
 *     AlpcpQueueIoCompletionPort
 *     AlpcpReceiveDirectMessagePort
 *     AlpcpReceiveLegacyMessage
 *     AlpcpReceiveMessagePort
 *     AlpcpReceiveSynchronousReply
 *     AlpcpReferenceAndLockTargetPortsAndCommunicationInfo
 *     AlpcpReferenceConnectedPort
 *     AlpcpReferenceMessageByWaitingThread
 *     AlpcpReferenceMessageByWaitingThreadPort
 *     AlpcpRegisterCompletionListDatabase
 *     AlpcpRemoveMessageFromPendingQueue
 *     AlpcpRemoveResourcePort
 *     AlpcpReplyLegacySynchronousRequest
 *     AlpcpReturnMessageOnInsufficientBuffer
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSendMessage
 *     AlpcpSignal
 *     AlpcpSignalPortAndUnlock
 *     AlpcpTrackPortReferences
 *     AlpcpUnlockAndDereferenceTargetPortsAndCommunicationInfo
 *     AlpcpUnlockBlob
 *     AlpcpUnregisterCompletionListDatabase
 *     AlpcpWaitForPortReferences
 *     AlpcpWalkConnectionList
 *     AlpcReferenceBlobByHandle
 *     AlpcRegisterLogRoutine
 *     AlpcUnregisterLogRoutine
 *     AlpcViewDestroyProcedure
 *     BgkpLockBgfxCodeSection
 *     BgkpUnlockBgfxCodeSection
 *     CcAmILowPriorityWriter
 *     CcApplyLowIoPriorityToThread
 *     CcBoostLowPriorityWorkerThread
 *     CcChangeBackingFileObject
 *     CcPinFileData
 *     CcSetDirtyInMask
 *     CcSetDirtyPinnedData
 *     CcSlowReferenceSharedCacheMapFileObject
 *     CcUnpinFileDataEx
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
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmLockKeyForWrite
 *     CmpAssignKeySecurity
 *     CmpCallCallBacksEx
 *     CmpCloseKeyObject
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
 *     CmpGetKeyNodeForKcb
 *     CmpGetLastHive
 *     CmpGetNameControlBlock
 *     CmpGetNextActiveHive
 *     CmpGetNextHive
 *     CmpInitCmRM
 *     CmpLoadHiveThread
 *     CmpLoadHiveVolatile
 *     CmpLockRegistryFreezeAware
 *     CmpMarkEntireIndexDirty
 *     CmpNotifyMachineHiveLoaded
 *     CmpPerformCompleteKcbCacheLookup
 *     CmpPromoteKey
 *     CmpRecoverFlushProtocolStateFromFiles
 *     CmpRefreshHive
 *     CmpReorganizeHive
 *     CmpReportNotifyHelper
 *     CmpSetKeySecurity
 *     CmpStartSiloKeyLockTracker
 *     CmpStopSiloKeyLockTracker
 *     CmpTransMgrPrepare
 *     CmpTransMgrSyncHive
 *     CmpTrimHive
 *     CmpUnlockAppHiveLoadList
 *     CmpUnlockCallbackList
 *     CmpUnlockContextList
 *     CmpUnlockDeletedHashEntryByKcb
 *     CmpUnlockGlobalKeyLockTracker
 *     CmpUnlockHashEntry
 *     CmpUnlockHashEntryByIndex
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockHiveList
 *     CmpUnlockKcb
 *     CmpUnlockNameHashEntry
 *     CmpUpdateHiveRootCellFlags
 *     CmpVEExecuteOpenLogic
 *     CmpVolumeContextDecrementRefCount
 *     CmpVolumeContextMustHiveFilePagesBeKeptLocal
 *     CmpVolumeContextSendDeviceUsageNotification
 *     CmpVolumeManagerGetContextForFile
 *     CmpWakeWriteQueueWaiters
 *     CmpWalkOneLevel
 *     CmQueryMultipleValueKey
 *     CmRegisterMachineHiveLoadedNotification
 *     CmRestoreKey
 *     CmSetKeyFlags
 *     CmSetLastWriteTimeKey
 *     CmSetValueKey
 *     CmSiRWLockReleaseExclusive
 *     CmThawRegistry
 *     CmUnlockHive
 *     CmUnlockHiveSecurity
 *     CmUnregisterMachineHiveLoadedNotification
 *     DbgkFlushErrorPort
 *     DbgkpRemoveErrorPort
 *     DbgkpSendErrorMessage
 *     DbgkRegisterErrorPort
 *     EmClientQueryRuleState
 *     EmClientRuleDeregisterNotification
 *     EmClientRuleEvaluate
 *     EmpAcquirePagingReference
 *     EmpClientRuleRegisterNotification
 *     EmPowerPagingEnabled
 *     EmpParseInfDatabase
 *     EmpProviderRegister
 *     EmpQueueRuleUpdateState
 *     EmpReleasePagingReference
 *     EmProviderDeregister
 *     EmProviderDeregisterEntry
 *     EmProviderRegisterEntry
 *     EmpRuleUpdateWorkerThread
 *     EtwCleanupSiloState
 *     EtwpAcquireTokenAccessInformation
 *     EtwpAddBinaryInfoEvents
 *     EtwpAddDebugInfoEvents
 *     EtwpAddGuidEntry
 *     EtwpAddRegEntryToGroup
 *     EtwpBufferingModeCompressionFlush
 *     EtwpCompressionProc
 *     EtwpCompressPendingBuffers
 *     EtwpCoverageCheckCP
 *     EtwpCoverageEnsureContext
 *     EtwpCoverageEnsureUserModeView
 *     EtwpCoverageFlushWorkItemCallback
 *     EtwpCoverageProvEnableCallback
 *     EtwpCoverageRecord
 *     EtwpCoverageReset
 *     EtwpCoverageResetCP
 *     EtwpCoverageSamplerClose
 *     EtwpCoverageSamplerQuery
 *     EtwpCoverageSamplerSetBloomFilter
 *     EtwpCoverageSamplerStart
 *     EtwpCoverageSamplerStop
 *     EtwpCoverageSamplerUnloadImage
 *     EtwpCovSampContextAddSamples
 *     EtwpCovSampContextCleanup
 *     EtwpCovSampContextGetModule
 *     EtwpCovSampContextPruneModules
 *     EtwpCovSampHashMakeRoomAndAcquireLock
 *     EtwpCovSampProcessAddModule
 *     EtwpCovSampProcessMapAddresses
 *     EtwpCreateLogFile
 *     EtwpCreateUmReplyObject
 *     EtwpDeleteRegistrationObject
 *     EtwpDisableCompression
 *     EtwpFindGuidEntryByGuid
 *     EtwpFlushCoverage
 *     EtwpFreeCompression
 *     EtwpGetCompressionSettings
 *     EtwpGetDisallowList
 *     EtwpGetLoggerInfoFromContext
 *     EtwpGetNextGuidEntry
 *     EtwpIsGuidAllowed
 *     EtwpRealtimeNotifyConsumers
 *     EtwpReferenceLoggerSecurityDescriptor
 *     EtwpSendDbgId
 *     EtwpSetCompressionSettings
 *     EtwpTrackBinaryForSession
 *     EtwpTrackDebugIdForSession
 *     EtwpTrackDecodeGuidForSession
 *     EtwpUnreferenceGuidEntry
 *     EtwpUpdateDisallowedGuids
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpUpdateSelectedGroupMasks
 *     EtwQueryProcessTelemetryCoverage
 *     ExCreateHandleTable
 *     ExDisableHandleTracing
 *     ExDupHandleTable
 *     ExEnableHandleExceptions
 *     ExEnableHandleTracing
 *     ExEnableRaiseUMExceptionOnInvalidHandleClose
 *     ExfAcquireReleasePushLockExclusive
 *     ExFetchLicenseData
 *     ExGetLicenseTamperState
 *     ExGetWakeTimerList
 *     ExInitializeDeviceAts
 *     ExInitLicenseData
 *     ExNotifyPlatformBinaryExecuted
 *     ExpAllocateHandleTableEntry
 *     ExpDeleteTimer
 *     ExpFreeHandleTableEntry
 *     ExpGetGlobalLocaleSection
 *     ExpGetKernelDataProtection
 *     ExpGetProcessInformation
 *     ExpGetSystemPlatformBinary
 *     ExpInsertLowLevelTableIntoFreeList
 *     ExpKdPullRemoteFileForUser
 *     ExpLoadAndSortLicensingCacheDescriptors
 *     ExpNtUpdateWnfStateData
 *     ExpQueryBootLoaderMetadata
 *     ExpReadLeapSecondData
 *     ExpRemoveHandleTable
 *     ExpSaAllocatorAllocate
 *     ExpSaAllocatorFree
 *     ExpSaPageGroupAllocateMemory
 *     ExpSaPageGroupDescriptorAllocate
 *     ExpSaPageGroupDescriptorFree
 *     ExpSaPageGroupFreeMemory
 *     ExpSetBootLoaderMetadata
 *     ExpSetKernelDataProtection
 *     ExpSetTimerObject
 *     ExpShareAddressSpaceWithDevice
 *     ExpSnapShotHandleTables
 *     ExpSvmDereferenceDevice
 *     ExpWnfAcquirePermanentDataStoreHandle
 *     ExpWnfAcquireSubscriptionByName
 *     ExpWnfAcquireSubscriptionNameInstance
 *     ExpWnfAllocateNextPersistentNameSequence
 *     ExpWnfCompleteThreadSubscriptions
 *     ExpWnfCreateNameInstance
 *     ExpWnfCreateProcessContext
 *     ExpWnfDeleteNameInstance
 *     ExpWnfDeletePermanentStateData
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
 *     ExpWnfPopulateStateData
 *     ExpWnfReadStateData
 *     ExpWnfResolveScopeInstance
 *     ExpWnfSubscribeNameInstance
 *     ExpWnfUpdateSubscription
 *     ExpWnfWriteStateData
 *     ExpWorkerInitialization
 *     ExQueryHandleExceptionsPermanency
 *     ExReferenceHandleDebugInfo
 *     ExRegisterExtension
 *     ExRegisterHost
 *     ExReleaseAutoExpandPushLockShared
 *     ExReleaseCacheAwarePushLockExclusive
 *     ExReleaseCacheAwarePushLockExclusiveEx
 *     ExReleaseFastMutex
 *     ExReleaseFastMutexUnsafe
 *     ExReleasePushLockEx
 *     ExReleasePushLockExclusiveEx
 *     ExReleasePushLockSharedEx
 *     ExSetLicenseTamperState
 *     ExSvmBeginDeviceReset
 *     ExSvmFinalizeDeviceReset
 *     ExSweepHandleTable
 *     ExUninitializeDeviceAts
 *     ExUnregisterExtension
 *     ExUuidCreate
 *     FlushLookUpTableBucket
 *     FsRtlAcquireEofLock
 *     FsRtlCheckOplockEx2
 *     FsRtlInsertPerStreamContext
 *     FsRtlLookupPerFileObjectContext
 *     FsRtlLookupPerStreamContextInternal
 *     FsRtlReleaseEofLock
 *     FsRtlReleaseHeaderMutex
 *     HalpDmaAllocateChildAdapterV3
 *     HalpIommuBlockDevice
 *     HalpIommuCreateDevice
 *     HalpIommuDeleteDevice
 *     HalpIommuInvokeInterfaceStateChangeCallbacks
 *     HalpIommuUnblockDevice
 *     HalpLeaveDmaDomain
 *     HvFoldBackDirtyData
 *     HvFreeCell
 *     HvHiveConvertLockedPagesToCowByPolicy
 *     HvIsRangeDirty
 *     HvlQuerySetBootPagesInfo
 *     HvpDoAllocateCell
 *     HvpMarkCellDirty
 *     HvUnlockHiveFlusherShared
 *     InsertEventEntryInLookUpTable
 *     IommuBeginDeviceReset
 *     IommuDeviceDelete
 *     IommuFinalizeDeviceReset
 *     IommupDeviceDisableSvm
 *     IommupDeviceGetPasidDevice
 *     IommupFreeSystemContext
 *     IommupGetSystemContext
 *     IommupHvAttachPasidDevice
 *     IommupHvAttachPasidDeviceDomain
 *     IommupHvCreateSvmPasidSpace
 *     IommupHvDetachPasidDeviceDomain
 *     IommupPasidDeviceCreate
 *     IommupPasidDeviceDelete
 *     IommuProcessPageRequestQueue
 *     IommuRegisterInterfaceStateChangeCallback
 *     IommuUnregisterInterfaceStateChangeCallback
 *     IopProcessIoTracking
 *     IopReleaseFileObjectLock
 *     IoRegisterIoTracking
 *     IoUnregisterIoTracking
 *     KeCleanupImageTracepoints
 *     KeDeleteMutant
 *     KeGenericCallDpcEx
 *     KeQueryDpcWatchdogConfiguration
 *     KeReleaseGuardedMutex
 *     KeReleaseMutantEx
 *     KeSetSystemServiceCallback
 *     KeSetTracepoint
 *     KeUpdateDpcWatchdogConfiguration
 *     KiGenericCallDpcInitiatorWorker
 *     KiRundownMutants
 *     KiShouldLogUserModeReturnMismatch
 *     KiStartSavingSupervisorState
 *     KiTpIsExcludedKernelTracepointLocation
 *     KseAddHardwareId
 *     KseDriverUnloadImage
 *     KseLookupHardwareId
 *     KsepDbCacheInsertDevice
 *     KsepDbCacheQueryDevice
 *     KsepGetShimsForDriver
 *     KsepIsModuleShimmed
 *     KsepResolveApplicableShimsForDriver
 *     KsepShimDbChanged
 *     KseQueryDeviceDataList
 *     KseRegisterShimEx
 *     KseResetDeviceCache
 *     KseShimDatabaseBootRelease
 *     KseShimDatabaseClose
 *     KseShimDatabaseOpen
 *     KseUnregisterShim
 *     MI_UNLOCK_RELOCATIONS_EXCLUSIVE
 *     MiAddPartitionHugeRange
 *     MiAddSpecialPurposeMemoryCleanup
 *     MiAddSpecialPurposeMemoryComplete
 *     MiAddSpecialPurposeMemoryPrepare
 *     MiAddViewsForSection
 *     MiAllocatePartitionId
 *     MiApplyImageHotPatchRequest
 *     MiCaptureRetpolineImportInfo
 *     MiChargeSegmentCommit
 *     MiCoalesceFreeLargePages
 *     MiCoalesceFreePages
 *     MiCoalescePlaceholderAllocations
 *     MiCommitExistingVad
 *     MiCommitPageTableRangesForVad
 *     MiContractWsSwapPageFileWorker
 *     MiCopyLargeVad
 *     MiCreateFileOnlyImageFixupList
 *     MiCreateHardwareEnclave
 *     MiCreatePagingFile
 *     MiCreatePagingFileMap
 *     MiCreatePerSessionProtos
 *     MiCreatePrototypePtes
 *     MiDecommitHardwareEnclavePages
 *     MiDeleteAllHardwareEnclaves
 *     MiDeleteEmptyPageTables
 *     MiDeleteEnclavePages
 *     MiDeleteExtentPfns
 *     MiDeleteHotPatchEntry
 *     MiDeleteHotPatchRecord
 *     MiDeletePartitionResources
 *     MiDeleteVad
 *     MiDereferenceExtendInfo
 *     MiDereferencePerSessionProtos
 *     MiFindHotPatchRecord
 *     MiFindProcessImageHotPatchRecord
 *     MiFindSpecialPurposeMemoryTypeByPartition
 *     MiFinishCreateSection
 *     MiFinishResume
 *     MiFinishVadDeletion
 *     MiFreeInPageSupportBlock
 *     MiFreePartitionId
 *     MiFreeRetpolineImportInfo
 *     MiFreeSessionId
 *     MiFreeUnusedPfnPages
 *     MiGetAllRegisteredPatches
 *     MiGetChannelInformation
 *     MiGetNewSessionId
 *     MiGetPartitionNodeInformation
 *     MiGetSpecialPurposeMemoryPartitionForCaching
 *     MiInitializePagedPoolEvents
 *     MiInitializePartialVad
 *     MiInitializePartition
 *     MiInitializePartitionSpecialPurposeMemory
 *     MiInitializeSessionGlobals
 *     MiInsertChildVads
 *     MiInsertHotPatchRecord
 *     MiInsertInSystemSpace
 *     MiInsertPageFileInList
 *     MiInsertSharedCommitNode
 *     MiInsertVad
 *     MiIsExtentDangling
 *     MiIsRangeFullyCommitted
 *     MiLateInitializeSystemCache
 *     MiLoadHotPatchForUserSid
 *     MiLocateSharedPageViews
 *     MiLockVadRange
 *     MiLogHotPatchRundown
 *     MiMakeDriverPagesPrivate
 *     MiManageSubsectionView
 *     MiMapViewOfDataSection
 *     MiMarkHugePfnBad
 *     MiMarkSharedImageCfgBits
 *     MiObtainRelocationBits
 *     MiOpenSpecialPurposeMemory
 *     MiPerformVadSplitting
 *     MiPersistMdl
 *     MiPopulateCfgBitMap
 *     MiProcessTransitionHeatBatch
 *     MiQueryLoadedPatches
 *     MiQueryProcessActivePatches
 *     MiQuerySpecialPurposeMemoryInformation
 *     MiRebuildLargePages
 *     MiReferenceRemovePartition
 *     MiReleaseImageSection
 *     MiReleaseKernelCfgLock
 *     MiRelocateImagePfn
 *     MiRemoveBadPages
 *     MiRemoveFromSystemSpace
 *     MiRemoveSharedCommitNode
 *     MiRemoveVad
 *     MiReserveUserMemory
 *     MiReturnImageBase
 *     MiSectionCreated
 *     MiSectionDelete
 *     MiSelectOverflowDllBase
 *     MiSelectRelocationStartHint
 *     MiSendParkedCoreUpdateToAllChildPartitions
 *     MiSetPagesModified
 *     MiSetProtectionOnSection
 *     MiSetVadDeleted
 *     MiShutdownSystem
 *     MiSpecialPurposeMemoryRemoved
 *     MiSplitPrivatePage
 *     MiSplitReducedCommitClonePage
 *     MiSubsectionProtosCreated
 *     MiTransferFileExtent
 *     MiTrimSharedPageFromViews
 *     MiTrimUnusedPageFileRegionsWorker
 *     MiUnloadHotPatchForUserSid
 *     MiUnlockControlAreaFileObjectShared
 *     MiUnlockControlAreaSectionExtend
 *     MiUnlockDriverMappings
 *     MiUnlockDynamicMemoryExclusive
 *     MiUnlockDynamicMemoryNestedExclusive
 *     MiUnlockDynamicMemoryShared
 *     MiUnlockFileExtentsExclusive
 *     MiUnlockLoaderEntry
 *     MiUnlockNestedVad
 *     MiUnlockPartitionSystemThreads
 *     MiUnlockVad
 *     MiUnlockVadRange
 *     MiUnlockVadShared
 *     MiUpControlAreaRefs
 *     MiUpdateImagePfnImportRelocations
 *     MiUpdateSpecialPurposeMemoryCacheEligibility
 *     MiWalkEntireImage
 *     MiZeroAllPageFiles
 *     MiZeroPage
 *     MiZeroPageMakeHot
 *     MiZeroSectionObjectPointer
 *     MmCheckProcessShadow
 *     MmCommitSessionMappedView
 *     MmCreateShadowMapping
 *     MmDecodeExportSection
 *     MmDeleteShadowMapping
 *     MmDuplicateMemory
 *     MmEncodeExportSection
 *     MmEnumerateBadPages
 *     MmExtendSection
 *     MmGetPageFileForCrashDump
 *     MmLinkJobProcess
 *     MmMarkPhysicalMemoryAsBad
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 *     MmReleaseLoadLock
 *     MmResourcesAvailable
 *     MmSetPfnListInfo
 *     NormalizationList__Unlock
 *     NtAllocateUuids
 *     NtAlpcDeleteSectionView
 *     NtAlpcOpenSenderProcess
 *     NtAlpcRevokeSecurityContext
 *     NtAlpcSetInformation
 *     NtAreMappedFilesTheSame
 *     NtCancelTimer
 *     NtChangeProcessState
 *     NtChangeThreadState
 *     NtCreateUserProcess
 *     NtDeleteKey
 *     NtDuplicateToken
 *     NtNotifyChangeMultipleKeys
 *     NtOpenProcessTokenEx
 *     NtOpenThreadTokenEx
 *     NtQueryInformationProcess
 *     NtQueryInformationThread
 *     NtQueryObject
 *     NtReleaseKeyedEvent
 *     NtSetInformationProcess
 *     NtSetInformationThread
 *     NtSetSystemInformation
 *     NtSetUuidSeed
 *     NtTerminateProcess
 *     NtWaitForKeyedEvent
 *     ObCheckRefTraceProcess
 *     ObClearProcessDeviceMap
 *     ObDereferenceDeviceMap
 *     ObDereferenceSecurityDescriptor
 *     ObDisableEtwReferenceTrace
 *     ObDuplicateObject
 *     ObEnableEtwReferenceTrace
 *     ObInsertObjectEx
 *     ObIsDosDeviceLocallyMapped
 *     ObLogSecurityDescriptor
 *     ObOpenObjectByNameEx
 *     ObpCloseHandle
 *     ObpCreateHandle
 *     ObpCreateSymbolicLinkName
 *     ObpDeleteSymbolicLinkName
 *     ObpDeregisterObject
 *     ObpFreeWorkItemBlock
 *     ObpGetShadowDirectory
 *     ObpLockChildDirectory
 *     ObpLockUnrelatedDirectoryShared
 *     ObpLookupObjectName
 *     ObpPushRefDerefInfo
 *     ObpReferenceSecurityDescriptorSlow
 *     ObpRegisterObject
 *     ObpSetCurrentProcessDeviceMap
 *     ObpSetDeviceMap
 *     ObpSlowReferenceDeviceMap
 *     ObpStartRuntimeStackTrace
 *     ObpStopRuntimeStackTrace
 *     ObQueryDeviceMapInformation
 *     ObQueryNameStringMode
 *     ObQueryRefTraceInformation
 *     ObReleaseObjectSecurity
 *     PdcTaskClientRequest
 *     PerfDiagpProxyWorker
 *     PfCheckDeprioritizeFile
 *     PfCheckDeprioritizeImage
 *     PfFileInfoNotify
 *     PfGenerateTrace
 *     PfpParametersPropagate
 *     PfpParametersWatcher
 *     PfpPrefetchSharedCleanup
 *     PfpPrefetchSharedStart
 *     PfProcessExitNotification
 *     PfpRpCHashAddEntries
 *     PfpRpCHashDeleteEntries
 *     PfpRpCHashEmpty
 *     PfpRpCHashGrow
 *     PfpRpFileKeyUpdate
 *     PfpRpShutdown
 *     PfpScenCtxPrefetchAbortSet
 *     PfpScenCtxPrefetchStateSet
 *     PfpScenCtxPrefetchWait
 *     PfpScenCtxQueryScenarioInformation
 *     PfpScenCtxScenarioSet
 *     PfpScenCtxServiceThreadSet
 *     PfQuerySuperfetchInformation
 *     PfSetSuperfetchInformation
 *     PfSnBeginAppLaunch
 *     PfSnGetPrefetchInstructions
 *     PfSnIsHostingApplication
 *     PfSnQueryPrefetcherInformation
 *     PfSnSetAltPrefetchParam
 *     PfTAccessTracingCleanup
 *     PfTAccessTracingStart
 *     PfTSetTraceWorkerPriority
 *     PfTSetTracingPriority
 *     PoFxAbandonDevice
 *     PoFxPrepareDevice
 *     PoFxStartDevicePowerManagement
 *     PoFxSystemLatencyNotify
 *     PopBlackBoxDirectAccess
 *     PopBlackBoxUpdate
 *     PopBootStatCheckIntegrity
 *     PopBootStatGet
 *     PopBootStatRestoreDefaults
 *     PopBootStatSet
 *     PopBootStatUnlock
 *     PopDiagTraceFxRundown
 *     PopDirectedDripsDiagBroadcastTreeBegin
 *     PopDirectedDripsDiagBroadcastTreeEnd
 *     PopDirectedDripsDiagNotifySessionStart
 *     PopDirectedDripsDiagNotifySessionStop
 *     PopDirectedDripsDiagTraceBroadcastFailureDevice
 *     PopDirectedDripsDiagTraceBroadcastVisit
 *     PopDirectedDripsDiagTraceMarkDevice
 *     PopDirectedDripsDiagTraceNotifyDevices
 *     PopDirectedDripsDiagTraceProblemDevice
 *     PopDirectedDripsHandleResiliencyNotification
 *     PopDirectedDripsIdleResiliencyCallback
 *     PopDirectedDripsNotify
 *     PopDirectedDripsNotifyResiliencyCompletionWorker
 *     PopFxAcpiPrepareDevice
 *     PopFxActivateDevicesForSx
 *     PopFxBuildDirectedDripsCandidateDeviceList
 *     PopFxBuildDripsBlockingDeviceList
 *     PopFxClearDirectedDripsCandidateDeviceList
 *     PopFxDisableBasicAccountingWorker
 *     PopFxFindAcpiDeviceByUniqueId
 *     PopFxFindAndReferenceAcpiDevice
 *     PopFxIdleDevicesFromSx
 *     PopFxInsertAcpiDevice
 *     PopFxInsertDevice
 *     PopFxLowPowerEpochCallback
 *     PopFxNotifySxTransitionState
 *     PopFxPauseDeviceAccounting
 *     PopFxPrepareDevicesForShutdown
 *     PopFxRegisterDeviceWithPep
 *     PopFxRegisterPluginEx
 *     PopFxRemoveAcpiDevice
 *     PopFxRemoveDevice
 *     PopFxResidentTimeoutRoutine
 *     PopFxResumeDeviceAccounting
 *     PopFxStartDeviceAccounting
 *     PopFxStopDeviceAccounting
 *     PopFxUpdateVetoMaskWork
 *     PopPdcCsDeviceNotification
 *     PopPepIdleTimeoutRoutine
 *     PopPepInsertDevice
 *     PopPepIterateDeviceList
 *     PopPepPlatformStateRegistered
 *     PopPepRemoveDevice
 *     PopPepWork
 *     PopPowerButtonBugcheckConfigure
 *     PopQueryPowerButtonBugcheckEnabled
 *     PsAdjustBasicEnclaveThreadList
 *     PsCallEnclave
 *     PsCaptureExceptionPort
 *     PsCreateVsmEnclave
 *     PsDeleteVsmEnclave
 *     PsDisableImpersonation
 *     PsFreezeProcess
 *     PsGetNextProcess
 *     PsGetNextProcessThread
 *     PsGetProcessDeepFreezeStats
 *     PsGetProcessEnclaveModuleInfo
 *     PsImpersonateClient
 *     PsInitializeVsmEnclave
 *     PsIsVsmEnclaveTerminated
 *     PsLoadVsmEnclaveData
 *     PspAllocateAndQueryProcessNotificationChannel
 *     PspAllocateThread
 *     PspApplyCoreIsolationPolicy
 *     PspApplyWorkingSetLimits
 *     PspApplyWorkingSetLimitsToProcess
 *     PspAssignPrimaryToken
 *     PspAssignProcessToJob
 *     PspAttachProcessToSyscallProvider
 *     PspChangeJobMemoryUsageByProcess
 *     PspChargeProcessWakeCounter
 *     PspCreatePicoProcess
 *     PspDestroySyscallProvider
 *     PspDetachProcessFromSyscallProvider
 *     PspEnableProcessOptionalXStateFeatures
 *     PspExitThread
 *     PspGetNextSyscallProviderProcess
 *     PspGetPreviousProcessThread
 *     PspInheritSyscallProvider
 *     PspInsertProcess
 *     PspInsertSyscallProvider
 *     PspInsertThread
 *     PspLookupSyscallProviderById
 *     PspMarkServerSiloAsTerminating
 *     PspNotifyProcessEffectiveIoLimitChanged
 *     PspNotifyServerSiloCreation
 *     PspNotifyServerSiloTermination
 *     PspProcessClose
 *     PspProcessDynamicEHContinuationTargets
 *     PspProcessDynamicEnforcedAddressRanges
 *     PspReferenceSystemDll
 *     PspRemoveEnclaveThreadWait
 *     PspRundownSingleProcess
 *     PspSelectVsmEnclaveByNumber
 *     PspSetJobIoRateControl
 *     PspSetProcessAffinityUpdateMode
 *     PspSetProcessDefaultHardErrorMode
 *     PspSetProcessForegroundBackgroundRequest
 *     PspSetProcessTimerDelayForWin32
 *     PspSetQuotaLimits
 *     PspStorageAllocSlot
 *     PspStorageEmptyArray
 *     PspStorageEmptyArrayNonReadonly
 *     PspStorageFreeSlot
 *     PspStorageGetObject
 *     PspStorageInsertObject
 *     PspStorageMakeSlotReadOnly
 *     PspStorageRemoveObject
 *     PspStorageReplaceObject
 *     PspSyscallProviderOptIn
 *     PspTeardownPartition
 *     PspTerminateProcess
 *     PspThreadDelete
 *     PspUnlockJobAssignment
 *     PspUnlockJobListExclusive
 *     PspUnlockJobListShared
 *     PspUnlockJobMemoryLimitsExclusive
 *     PspUnlockJobMemoryLimitsShared
 *     PspUnlockJobsAndProcessExclusive
 *     PspUnlockProcessExclusive
 *     PspUnlockProcessListExclusive
 *     PspUnlockProcessListShared
 *     PspUnlockQuotaExpansion
 *     PspUnlockQuotaListExclusive
 *     PspUnlockQuotaListShared
 *     PspUnlockThreadSecurityShared
 *     PspUpdateSingleProcessAffinity
 *     PspWow64ReadOrWriteThreadCpuArea
 *     PsQueryProcessEnergyValues
 *     PsQueryRuntimeProcess
 *     PsQueryStatisticsProcess
 *     PsQueryTotalCycleTimeProcess
 *     PsReferenceImpersonationToken
 *     PsReferenceImpersonationTokenEx
 *     PsReferencePartitionSystemProcess
 *     PsReferencePrimaryTokenWithTag
 *     PsRestoreImpersonation
 *     PsSetProcessFaultInformation
 *     PsSetProcessTelemetryAppState
 *     PsSetProcessWin32Process
 *     PsStartSiloMonitor
 *     PsSwapImpersonationToken
 *     PsSwapProcessWorkingSet
 *     PsTerminateMinimalProcess
 *     PsTerminateVsmEnclave
 *     PsThawMultiProcess
 *     PsUnregisterSiloMonitor
 *     PsUpdateActiveProcessAffinity
 *     RtlDeleteAtomFromAtomTable
 *     RtlDestroyAtomTable
 *     RtlEmptyAtomTable
 *     RtlFindDynamicEnforcedAddressInRanges
 *     RtlInsertDynamicFunctionTable
 *     RtlLockBootStatusData
 *     RtlLookupAtomInAtomTable
 *     RtlpCSparseBitmapUnlock
 *     RtlpFindDynamicEHContinuationTarget
 *     RtlpFlsAlloc
 *     RtlpFlsDataCleanup
 *     RtlpFlsFree
 *     RtlpFlsSetValueSlot
 *     RtlpHpAcquireReleaseLockExclusive
 *     RtlpHpCustomVaCallbacksRegistrarRegister
 *     RtlpHpCustomVaCallbacksRegistrarUnregister
 *     RtlpHpFixedVsAllocate
 *     RtlpHpFixedVsFree
 *     RtlpHpHeapExtendContext
 *     RtlpHpLargeAlloc
 *     RtlpHpLargeAllocSetExtraPresent
 *     RtlpHpLargeAllocSize
 *     RtlpHpLargeFree
 *     RtlpHpLfhBucketAddSubsegment
 *     RtlpHpLfhBucketGetSubsegment
 *     RtlpHpLfhBucketUpdateAffinityMapping
 *     RtlpHpLfhContextCompact
 *     RtlpHpLfhOwnerCompact
 *     RtlpHpLfhSlotAllocate
 *     RtlpHpLfhSubsegmentCreate
 *     RtlpHpLfhSubsegmentDecommitPages
 *     RtlpHpLfhSubsegmentFreeBlock
 *     RtlpHpLfhSubsegmentIncBlockCounts
 *     RtlpHpReleaseQueuedLockExclusive
 *     RtlpHpSegContextCompact
 *     RtlpHpSegMgrCommitComplete
 *     RtlpHpSegMgrCommitInitiate
 *     RtlpHpSegMgrVaCtxAlloc
 *     RtlpHpSegMgrVaCtxFree
 *     RtlpHpSegMgrVaCtxInsert
 *     RtlpHpSegPageRangeAllocate
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrCtxFree
 *     RtlpHpVsChunkSplit
 *     RtlpHpVsSubsegmentCommitPages
 *     RtlPinAtomInAtomTable
 *     RtlpLookupDynamicUserFunctionTable
 *     RtlpSetSecurityObject
 *     RtlpUnlockAtomTable
 *     RtlQueryAtomInAtomTable
 *     RtlQueryAtomsInAtomTable
 *     RtlRemoveDynamicFunctionTable
 *     RtlUnlockBootStatusData
 *     SeCaptureSubjectContextEx
 *     SeComputeAutoInheritByObjectTypeEx
 *     SeDefaultObjectMethod
 *     SendCaptureStateNotificationsWorker
 *     SepAddLuidToIndexEntry
 *     SepAppendAceToTokenObjectAcl
 *     SepDeleteSessionLowboxEntries
 *     SepDereferenceCachedHandlesEntry
 *     SepDereferenceLowBoxNumberEntry
 *     SepDeReferenceSharedSidEntries
 *     SepInsertOrReferenceSharedSidEntries
 *     SepIsParentOfChildAppContainer
 *     SepIsValidProcUniqueLuid
 *     SepRmCapUpdateWrkr
 *     SepRmReferenceFindCap
 *     SepSetTokenCachedHandles
 *     SepSetTokenClaims
 *     SepSetTokenLowboxNumber
 *     SepSetTokenUserAndGroups
 *     SeRegisterObjectTypeMandatoryPolicy
 *     SLGetSubscriptionPfn
 *     SLQueryLicenseValueInternal
 *     SLUpdateLicenseDataInternal
 *     SmcCacheAdd
 *     SmcCacheCreatePrepare
 *     SmcCacheRemove
 *     SmcGetCacheStats
 *     SmCreatePartition
 *     SmcStoreDelete
 *     SmcStoreResize
 *     SmcStoreSlotAbort
 *     SmcStoreSlotCommit
 *     SmcStoreSlotReserve
 *     SmDeletePartition
 *     SmEtwEnableCallback
 *     SmFirstTimeInit
 *     SmGetRegistrationInfo
 *     SmKmKeyGenGenerate
 *     SmKmKeyGenKeyDelete
 *     SmKmKeyGenNewKey
 *     SmKmStoreAdd
 *     SmKmStoreDelete
 *     SmKmVirtualLockContextIncreaseWsMin
 *     SmKmVirtualLockCtxLockMemory
 *     SmKmVirtualLockCtxMemoryUnlocked
 *     SmPartitionJobPaired
 *     SmpKeyedStoreEntryGet
 *     SmpKeyedStoreReference
 *     SmpKeyedStoreSetVaRanges
 *     SmProcessCompressionInfoRequest
 *     SmpSystemStoreCreate
 *     SshpSetCollectionActive
 *     SSHSupportReleasePushLockExclusive
 *     sub_14038FF78
 *     sub_14070586C
 *     sub_1409FBE50
 *     sub_1409FC4AC
 *     TlgRegisterAggregateProviderEx
 *     UNLOCK_ADDRESS_SPACE_SHARED
 *     UNLOCK_ADDRESS_SPACE_SHARED_UNORDERED
 *     UNLOCK_ADDRESS_SPACE_UNORDERED
 *     UNLOCK_HIVE_LOAD
 *     UNLOCK_PAGE_TABLE_COMMITMENT
 *     VmCreateMemoryRange
 *     VmDeleteMemoryRange
 *     VmMergeMemoryRanges
 *     VmpCleanProcessAddressSpace
 *     VmPinMemoryRange
 *     VmpPauseResumeNotify
 *     VmSplitMemoryRange
 *     VmUnpinMemoryRange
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
 *     VrpPostUnloadKey
 *     VrpPreLoadKey
 *     VrpPreUnloadKey
 *     VrpRelinquishDiffHiveEntryTransitionOwner
 *     VrpTranslatePath
 *     VrpUnloadDifferencingHive
 *     VrpWaitForDiffHiveEntryTransitionOwnerToLeave
 *     VslpLockPagesForTransfer
 *     VslpUnlockPagesForTransfer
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
 *     WheaInitialize
 *     WheapCallInUsePageNotificationCallbacks
 *     WheapPfaReset
 *     WheapPredictiveFailureAnalysis
 *     WheaRegisterErrorSourceOverride
 *     WheaRegisterInUsePageOfflineNotification
 *     WheaSelLogCheckPoint
 *     WheaSelLogSetNtSchedulerAvailability
 *     WheaUnconfigureErrorSource
 *     WheaUnregisterErrorSourceOverride
 *     WheaUnregisterInUsePageOfflineNotification
 * Callees:
 *     KeBugCheckEx
 *     KiAbEntryRemoveFromTree
 *     KiAbThreadRemoveBoostsSlow
 *     KiRemoveSystemWorkPriorityKick
 *     MmGetSessionIdEx
 */

signed __int32 __fastcall KeAbPostRelease(ULONG_PTR BugCheckParameter2)
{
  struct _KTHREAD *CurrentThread; // rbp
  unsigned int SessionId; // r8d
  __int64 p_Process; // rdi
  unsigned int i; // edx
  int v6; // ebx
  signed __int32 result; // eax
  struct _KPRCB *v8; // rcx
  signed __int32 *v9; // r8
  signed __int32 v10; // ett
  struct _KPRCB *v11; // rcx
  signed __int32 *v12; // r8
  struct _KPRCB *CurrentPrcb; // rcx
  signed __int32 *SchedulerAssist; // r8
  signed __int32 v15; // eax
  signed __int32 v16; // ett
  signed __int32 v17; // ett

  CurrentThread = KeGetCurrentThread();
  if ( BugCheckParameter2 - qword_140C65AA8 < 0x8000000000LL )
  {
    SessionId = MmGetSessionIdEx((__int64)CurrentThread->ApcState.Process);
  }
  else
  {
    SessionId = -1;
  }
  _disable();
  p_Process = (__int64)&CurrentThread[1].Process;
  for ( i = 0; i < 6; ++i )
  {
    if ( (*(_QWORD *)p_Process & 0x7FFFFFFFFFFFFFFCLL) == (BugCheckParameter2 & 0x7FFFFFFFFFFFFFFCLL)
      && *(_BYTE *)(p_Process + 18)
      && (*(_DWORD *)p_Process & 1) == 0
      && *(_DWORD *)(p_Process + 8) == SessionId )
    {
      *(_BYTE *)(p_Process + 18) = 0;
      if ( *(__int64 *)p_Process < 0 )
      {
        *(_BYTE *)p_Process |= 2u;
        CurrentPrcb = KeGetCurrentPrcb();
        SchedulerAssist = (signed __int32 *)CurrentPrcb->SchedulerAssist;
        if ( SchedulerAssist )
        {
          _m_prefetchw(SchedulerAssist);
          v15 = *SchedulerAssist;
          do
          {
            v16 = v15;
            v15 = _InterlockedCompareExchange(SchedulerAssist, v15 & 0xFFDFFFFF, v15);
          }
          while ( v16 != v15 );
          if ( (v15 & 0x200000) != 0 )
          {
            KiRemoveSystemWorkPriorityKick(CurrentPrcb);
          }
        }
        _enable();
        KiAbEntryRemoveFromTree(p_Process);
        _disable();
      }
      v6 = *(_DWORD *)(p_Process + 88);
      *(_DWORD *)(p_Process + 88) = 0;
      *(_BYTE *)(p_Process + 17) = 0;
      *(_QWORD *)p_Process = 0LL;
      result = CurrentThread->AbEntrySummary | (1 << *(_BYTE *)(p_Process + 16));
      CurrentThread->AbEntrySummary = result;
      v8 = KeGetCurrentPrcb();
      v9 = (signed __int32 *)v8->SchedulerAssist;
      if ( v9 )
      {
        _m_prefetchw(v9);
        result = *v9;
        do
        {
          v10 = result;
          result = _InterlockedCompareExchange(v9, result & 0xFFDFFFFF, result);
        }
        while ( v10 != result );
        if ( (result & 0x200000) != 0 )
        {
          result = KiRemoveSystemWorkPriorityKick(v8);
        }
      }
      _enable();
      if ( v6 )
      {
        return KiAbThreadRemoveBoostsSlow((ULONG_PTR)CurrentThread);
      }
      return result;
    }
    p_Process += 96LL;
  }
  result = *(&CurrentThread->MiscFlags + 1);
  if ( (result & 0x10000) == 0 )
  {
    KeBugCheckEx(0x162u, (ULONG_PTR)CurrentThread, BugCheckParameter2, SessionId, 0LL);
  }
  v11 = KeGetCurrentPrcb();
  v12 = (signed __int32 *)v11->SchedulerAssist;
  if ( v12 )
  {
    _m_prefetchw(v12);
    result = *v12;
    do
    {
      v17 = result;
      result = _InterlockedCompareExchange(v12, result & 0xFFDFFFFF, result);
    }
    while ( v17 != result );
    if ( (result & 0x200000) != 0 )
    {
      result = KiRemoveSystemWorkPriorityKick(v11);
    }
  }
  _enable();
  return result;
}
