/*
 * XREFs of NtfsStatusTraceAndDebugInternal
 * Callers:
 *     AnalysisPass
 *     BinarySearchIndex
 *     DeleteFromIndex
 *     DeleteIndexBuffer
 *     DoAction
 *     DriverEntry
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     FindNextIndexEntry2
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     GetSharedSecurityFromDescriptorUnsafe
 *     InitializeNewTable
 *     InitializeRestartState
 *     InsertSimpleAllocation
 *     InsertSimpleRoot
 *     InsertWithBufferSplit
 *     MakeRoomForAttribute
 *     MoveAttributeToOwnRecord
 *     NtfsAbortTransaction
 *     NtfsAccessCheck
 *     NtfsAcquireCheckpointSynchronization
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveVcbMounted
 *     NtfsAcquireQuotaControl
 *     NtfsAcquireRange
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedScbForTransaction
 *     NtfsAcquireSharedVcbMounted
 *     NtfsAddAllocation
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddAttributeAllocation
 *     NtfsAddBadCluster
 *     NtfsAddCachedRun
 *     NtfsAddDelayedAllocation
 *     NtfsAddEa
 *     NtfsAddFileEntryToBuffer
 *     NtfsAddIndexEntry
 *     NtfsAddLcnMatchToList
 *     NtfsAddLink
 *     NtfsAddLinkInformationToBuffer
 *     NtfsAddNameToParent
 *     NtfsAddNtfsMcbEntry
 *     NtfsAddOpenAttributeForScb
 *     NtfsAddSparseAllocation
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsAddToAttributeList
 *     NtfsAddToMatchingDeallocatedClusters
 *     NtfsAddToNewThread
 *     NtfsAddToWorkqueInternal
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsAdvanceMdl
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateClusters
 *     NtfsAllocateClustersPriv
 *     NtfsAllocateCompressionBuffer
 *     NtfsAllocateFlushReserveStack
 *     NtfsAllocateMftRecord
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsAllocateRestartTableFromIndex
 *     NtfsAllocateRestartTableIndex
 *     NtfsAllocBlackboxRegion
 *     NtfsAppendNameToParent
 *     NtfsAssignSecurity
 *     NtfsAsyncCachedReadRequest
 *     NtfsAsyncFileLevelTrimCompletionRoutine
 *     NtfsAsyncOffloadReadCompletionRoutine
 *     NtfsAsyncOffloadWriteCompletionRoutine
 *     NtfsAttachCorruption_BadClusters
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachCorruption_Connect
 *     NtfsAttachCorruption_IndexAttribute
 *     NtfsAttachCorruption_IndexCycle
 *     NtfsAttachCorruption_IndexEntry
 *     NtfsAttachCorruption_IndexOffset
 *     NtfsAttachCorruption_IndexOrder
 *     NtfsAttachCorruption_IndexSort
 *     NtfsAttachCorruption_IndexSubtree
 *     NtfsAttachCorruptionSimple
 *     NtfsBlockMftRecordAllocation
 *     NtfsBootSectorExceptionFilter
 *     NtfsBreakBatchOplock
 *     NtfsBugcheckExceptionFilter
 *     NtfsBuildAlignedMdl
 *     NtfsBuildAttributeString
 *     NtfsBuildBufferedDeviceControlIrp
 *     NtfsBuildCorruptionCtx_CallStack
 *     NtfsBuildCorruptionDescriptionString
 *     NtfsBuildCorruptionDescSimple
 *     NtfsBuildCorruptionSimple
 *     NtfsBuildEaList
 *     NtfsBuildExtendName
 *     NtfsBuildInternalAttributeStreamName
 *     NtfsBuildMappingPairs
 *     NtfsBuildNormalizedName2
 *     NtfsBuildNormalizedNameWithSystemSpecialCases
 *     NtfsBuildRelativeName
 *     NtfsBypassIoEnableAndQuery
 *     NtfsCacheCoherencyFlush
 *     NtfsCachedRead
 *     NtfsCacheSharedSecurityBySecurityId
 *     NtfsCacheSharedSecurityForCreate
 *     NtfsCalculateFcbAllocatedClusterCount
 *     NtfsCalculateQuotaAdjustment
 *     NtfsCallFlushToLsnOnNewStack
 *     NtfsCallQueryStorageTieringClassesIoctl
 *     NtfsCallQueryTieringRegionIoctl
 *     NtfsCallStorageDriver
 *     NtfsCanAdministerVolume
 *     NtfsCancelDeleteUsnJournal
 *     NtfsCancelOverflowRequest
 *     NtfsCancelReadUsnJournal
 *     NtfsCaseSensitiveInfoAccessCheck
 *     NtfsCatchCorruptionExceptionFilter
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsChangeStorageReserveId
 *     NtfsChangeVolumeSize
 *     NtfsCheckExistingFile
 *     NtfsCheckFileForDelete
 *     NtfsCheckFileRecord
 *     NtfsCheckForAvailableSpace
 *     NtfsCheckForSection
 *     NtfsCheckIndexEntryFileReference
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsCheckLocksInZeroRange
 *     NtfsCheckpointAllVolumesWorker
 *     NtfsCheckpointForLogFileFull
 *     NtfsCheckpointForLogFileFullCallout
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckpointVolume
 *     NtfsCheckpointVolumeForShutdown
 *     NtfsCheckRecordStackUsage
 *     NtfsCheckScbForLinkRemoval
 *     NtfsCheckSecurityFragmentation
 *     NtfsCheckShareAccess
 *     NtfsCheckValidAttributeAccess
 *     NtfsCleanAttributeList
 *     NtfsCleanCheckpoint
 *     NtfsCleanChildFileRecord
 *     NtfsCleanDirectory
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsCleanIndexBuffer
 *     NtfsCleanIndexEntry
 *     NtfsCleanIndexRoot
 *     NtfsCleanLogFileMetadata
 *     NtfsCleanQuotaFileMetadata
 *     NtfsCleanupExceptionFilter
 *     NtfsCleanupFailedTransaction
 *     NtfsCleanVolumeMetadata
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsClearDesiredStorageClass
 *     NtfsClearPerFileQuota
 *     NtfsCommonCleanup
 *     NtfsCommonCleanupCallout
 *     NtfsCommonCleanupOnNewStack
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonCreateCallout
 *     NtfsCommonCreateOnNewStack
 *     NtfsCommonDeviceControl
 *     NtfsCommonDirectoryControl
 *     NtfsCommonDispatchCallout
 *     NtfsCommonDispatchOnNewStack
 *     NtfsCommonFileSystemControl
 *     NtfsCommonFlushBuffers
 *     NtfsCommonFlushBuffersCallout
 *     NtfsCommonFlushBuffersOnNewStack
 *     NtfsCommonLockControl
 *     NtfsCommonPnp
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryInformation
 *     NtfsCommonQueryOpen
 *     NtfsCommonQueryQuota
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonRead
 *     NtfsCommonReadCallout
 *     NtfsCommonReadOnNewStack
 *     NtfsCommonSetEa
 *     NtfsCommonSetInformation
 *     NtfsCommonSetInformationCallout
 *     NtfsCommonSetInformationOnNewStack
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsCompleteCleanupRequest
 *     NtfsCompleteCreateRequest
 *     NtfsCompleteLargeAllocation
 *     NtfsCompleteReadRequest
 *     NtfsConsolidateAllFileRecords
 *     NtfsConvertToNonresident
 *     NtfsCopyAlignedMdlDataForRead
 *     NtfsCopyFromMdl
 *     NtfsCopyIntoMdl
 *     NtfsCopyReadA
 *     NtfsCopyWriteA
 *     NtfsCorruptionHandling
 *     NtfsCorruptionWorker
 *     NtfsCorruptLogCountRecords
 *     NtfsCorruptLogDecideCorruptionBatch
 *     NtfsCorruptLogDeleteRecords
 *     NtfsCorruptLogPeekRecord
 *     NtfsCorruptLogPurgeRecords
 *     NtfsCorruptLogPutRecord
 *     NtfsCorruptLogReadRecord
 *     NtfsCorruptLogSkipRecord
 *     NtfsCorruptLogWriteRecord
 *     NtfsCreateAttribute
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateCorruptLog
 *     NtfsCreateFcb
 *     NtfsCreateFileLock
 *     NtfsCreateLcb
 *     NtfsCreateNewFile
 *     NtfsCreateOffloadIoContext
 *     NtfsCreateOrGetObjectId
 *     NtfsCreateRootFcb
 *     NtfsCreateUsnJournal
 *     NtfsDeallocateClusters
 *     NtfsDeallocateMftRecord
 *     NtfsDeallocateRecord
 *     NtfsDefineStorageReserve
 *     NtfsDefragFile
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFile
 *     NtfsDeleteFromAttributeList
 *     NtfsDeleteIndexEntry
 *     NtfsDeleteObjectId
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteStorageReserve
 *     NtfsDeleteStorageReserveWorker
 *     NtfsDeleteUnusedIds
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDeleteUsnWorker
 *     NtfsDetermineCorruptLogRecordSegments
 *     NtfsDetermineTransactionType
 *     NtfsDetermineVirtualDisk
 *     NtfsDeviceIoControl
 *     NtfsDeviceIoControl2
 *     NtfsDeviceIoControlAsync
 *     NtfsDeviceIoControlAsync3
 *     NtfsDismountVolume
 *     NtfsDoesDirHaveCaseDifferingNames
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsEdpPolicyChangedWnfCallback
 *     NtfsEncryptDecryptOnline
 *     NtfsEncryptionCreateCallback
 *     NtfsEncryptionFsctl
 *     NtfsEncryptionKeyCtl
 *     NtfsEncryptionKeyCtlWalker
 *     NtfsEnforceReservation
 *     NtfsEnumerateUsnData
 *     NtfsEvalSmartTrimState
 *     NtfsEventLogCorruption
 *     NtfsExceptionFilter
 *     NtfsExpandHashTable
 *     NtfsExtendBitmap
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsExtendRestartTable
 *     NtfsFastIoCheckIfPossibleInternal
 *     NtfsFastLock
 *     NtfsFastUnlockAll
 *     NtfsFastUnlockAllByKey
 *     NtfsFastUnlockSingle
 *     NtfsFileInfoExceptionFilter
 *     NtfsFileLevelTrim
 *     NtfsFillIrpBuffer
 *     NtfsFillMdl
 *     NtfsFillStatInfoFromMftRecord
 *     NtfsFillVcbVolumeGuid
 *     NtfsFillVcbVolumeName
 *     NtfsFilterCallbackAcquireForCreateSection
 *     NtfsFindBySidWorker
 *     NtfsFindFilesOwnedBySid
 *     NtfsFindInFileRecord
 *     NtfsFindNameViaFlags
 *     NtfsFindPrefix
 *     NtfsFindStartingNode
 *     NtfsFindTargetElements
 *     NtfsFinishBuffers
 *     NtfsFixDataError
 *     NtfsFlushBootCritical
 *     NtfsFlushCacheCallout
 *     NtfsFlushCacheOnNewStack
 *     NtfsFlushDiskCache
 *     NtfsFlushFcbFileRecords
 *     NtfsFlushLsnStreamsWorker
 *     NtfsFlushStreamThroughCache
 *     NtfsFlushVolume
 *     NtfsFlushVolumeExceptionFilter
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsFlushVolumeMultiThreadFcbWalker
 *     NtfsFlushVolumeMultiThreadFcbWalkerWorker
 *     NtfsFormatCorruptLog
 *     NtfsFreeBlackboxRegion
 *     NtfsFreeRecentlyDeallocated
 *     NtfsFsdCleanup
 *     NtfsFsdClose
 *     NtfsFsdCreate
 *     NtfsFsdDeviceControl
 *     NtfsFsdDispatchSwitch
 *     NtfsFsdPnp
 *     NtfsFsdRead
 *     NtfsFsdSetInformation
 *     NtfsFsdShutdown
 *     NtfsFsdWrite
 *     NtfsFsLimitationWorker
 *     NtfsFspCloseInternal
 *     NtfsFspDispatch
 *     NtfsFsQuotaQueryInfo
 *     NtfsFsQuotaSetInfo
 *     NtfsGenerateDosName
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetBootAreaInfo
 *     NtfsGetCachedLengthInsertionPoint
 *     NtfsGetCallersUserId
 *     NtfsGetCompression
 *     NtfsGetDelayedAllocation
 *     NtfsGetDiskGeometry
 *     NtfsGetHighestVcn
 *     NtfsGetIndexBufferExceptionFilter
 *     NtfsGetIoAtEof
 *     NtfsGetLastVcnForNewMappingPairSize
 *     NtfsGetMftRecord
 *     NtfsGetObjectId
 *     NtfsGetObjectIdExtendedInfo
 *     NtfsGetObjectIdInternal
 *     NtfsGetOriginalVolumeStableGuid
 *     NtfsGetOwnerId
 *     NtfsGetPurgeKernelEAState
 *     NtfsGetRepairState
 *     NtfsGetReparsePoint
 *     NtfsGetReparsePointValue
 *     NtfsGetRetrievalPointerBase
 *     NtfsGetRetrievalPointers
 *     NtfsGetSfioReservation
 *     NtfsGetStatistics
 *     NtfsGetStatisticsEx
 *     NtfsGetStorageAtomicityMode
 *     NtfsGetVolumeBitmap
 *     NtfsGetVolumeData
 *     NtfsGlobalCorruptionHandling
 *     NtfsGlobalSdUpdate
 *     NtfsGrowLookupStack
 *     NtfsGrowMcbArray
 *     NtfsGrowStandardInformation
 *     NtfsHandlePagingFile
 *     NtfsHandlePosixDeleteOfMemoryMappedFile
 *     NtfsHoldIrpForNewLength
 *     NtfsInheritStorageReserveId
 *     NtfsInitializeCompatibilityModeKeyPath
 *     NtfsInitializeCorruptionLru
 *     NtfsInitializeCorruptionReference
 *     NtfsInitializeCorruptLog
 *     NtfsInitializeDaxVcb
 *     NtfsInitializeDevice
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeIrpContextInternal
 *     NtfsInitializeNtfsData
 *     NtfsInitializeObjectIdFile
 *     NtfsInitializeQuotaFile
 *     NtfsInitializeQuotaIndex
 *     NtfsInitializeRepairLog
 *     NtfsInitializeReparseFile
 *     NtfsInitializeReservedBuffer
 *     NtfsInitializeSecurity
 *     NtfsInitializeTornWriteLru
 *     NtfsInitializeVcb
 *     NtfsInitializeViewIndexSearchKey
 *     NtfsInitiateFileMetadataOptimization
 *     NtfsInitiateRepair
 *     NtfsIoCallSelf
 *     NtfsIoCallSelfFsCtrl
 *     NtfsIsCompressionUnitFullySparse
 *     NtfsIsPosixRenameAllowed
 *     NtfsIssueBypassIo
 *     NtfsIsTransactionCommitted
 *     NtfsIsVolumeDirty
 *     NtfsIsVolumeMounted
 *     NtfsIterateMft
 *     NtfsLoadAddOns
 *     NtfsLockFileRange
 *     NtfsLockSystemFilePages
 *     NtfsLockUserBuffer
 *     NtfsLockVolume
 *     NtfsLockVolumeInternal
 *     NtfsLogEvent
 *     NtfsLogTornWrite
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupModuleForAddress
 *     NtfsLookupOpenReparseEcp
 *     NtfsLookupPrimaryLink
 *     NtfsLookupRealAllocationInternal
 *     NtfsLookupStreamFromCluster
 *     NtfsLowResourcesExceptionFilter
 *     NtfsManageBypassIo
 *     NtfsMapAttributeValue
 *     NtfsMapExistingEas
 *     NtfsMapStream
 *     NtfsMapUserBuffer
 *     NtfsMarkHandle
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsMarkUserLimit
 *     NtfsMarkVolumeDirty
 *     NtfsMasterIrpAsyncCompletionRoutine
 *     NtfsMasterIrpSyncCompletionRoutine
 *     NtfsMdlReadA
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsModifyAttributeFlags
 *     NtfsModifySecurity
 *     NtfsMountVolume
 *     NtfsMoveAllocationRange
 *     NtfsMoveLinkToNewDir
 *     NtfsMoveMcb
 *     NtfsMoveMcbPartition
 *     NtfsMoveQuotaOwner
 *     NtfsMultipleAsync
 *     NtfsNameIsStillPresent
 *     NtfsNonCachedIo
 *     NtfsNonCachedResidentRead
 *     NtfsNonCachedUsaWrite
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsNotifyAccessCheck
 *     NtfsNotifyChangeDirectory
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsOnDiskFull
 *     NtfsOnFsLimitation
 *     NtfsOpenAttribute
 *     NtfsOpenAttributeCheck
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenExistingAttr
 *     NtfsOpenExistingEncryptedStream
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenNewAttr
 *     NtfsOpenSubdirectory
 *     NtfsOpenSystemFile
 *     NtfsOplockComplete
 *     NtfsOplockRequest
 *     NtfsOverwriteAttr
 *     NtfsPagingFileIoWithNoAllocation
 *     NtfsParseName
 *     NtfsPcwGetVolumeName
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformHotFix
 *     NtfsPerformPrefetch
 *     NtfsPerformVerify
 *     NtfsPerformVerifyDiskRead
 *     NtfsPerformVerifyOperation
 *     NtfsPingVolume
 *     NtfsPinMappedData
 *     NtfsPinMftRecord
 *     NtfsPinStream
 *     NtfsPlanComplexIoRuns
 *     NtfsPnpCallbackRoutine
 *     NtfsPostAsyncRepairRequest
 *     NtfsPostBlackboxSlowIoRecord
 *     NtfsPostCorruptionWorkItem
 *     NtfsPostCreateCallout
 *     NtfsPostCreateOnNewStack
 *     NtfsPostRemoveBlackboxRecord
 *     NtfsPostRepairRequest
 *     NtfsPostScanBitmapEvent
 *     NtfsPreAllocateClusters
 *     NtfsPrefetchFile
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareBitmapCacheForKSR
 *     NtfsPrepareBuffers
 *     NtfsPrepareComplexBuffers
 *     NtfsPrepareCompressedWriteBuffer
 *     NtfsPrepareForDelete
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPrepareMdlWriteA
 *     NtfsPreparePinWriteStream
 *     NtfsPrepareQueryEa
 *     NtfsPrepareSimpleBuffers
 *     NtfsPrepareToShrinkFileSize
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessCorruptLogRecord
 *     NtfsProcessException
 *     NtfsProcessExceptionFilter
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsProcessTreeForRename
 *     NtfsPutBlackboxRecord
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryAlternateNameInfo
 *     NtfsQueryBadRanges
 *     NtfsQueryCachedRuns
 *     NtfsQueryCaseSensitiveInfo
 *     NtfsQueryCompressedFileSize
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryDesiredStorageClassInfo
 *     NtfsQueryDirectAccessExtents
 *     NtfsQueryDirectory
 *     NtfsQueryEaIndexSpecified
 *     NtfsQueryEaSimpleScan
 *     NtfsQueryEaUserEaList
 *     NtfsQueryFileLayout
 *     NtfsQueryFileLayoutWorker
 *     NtfsQueryFileMetadataOptimization
 *     NtfsQueryFileRegions
 *     NtfsQueryFileRegionsAlignment
 *     NtfsQueryFsVolumeObjectIdInfo
 *     NtfsQueryGlobalCorruptionState
 *     NtfsQueryInformationForCreate
 *     NtfsQueryInformationForQueryOpen
 *     NtfsQueryKnownFolderInfo
 *     NtfsQueryLinksInfo
 *     NtfsQueryLxMetadataEa
 *     NtfsQueryModuleInformation
 *     NtfsQueryNameInfo
 *     NtfsQueryPersistentVolumeState
 *     NtfsQueryRegionInfo
 *     NtfsQueryRetrievalPointers
 *     NtfsQuerySecurity
 *     NtfsQueryStandardInfo
 *     NtfsQueryStorageClasses
 *     NtfsQueryStoragePoolAvailableAllocation
 *     NtfsQueryStorageReserve
 *     NtfsQueryStorageReserveIdInfo
 *     NtfsQueryTieringRegionInfo
 *     NtfsQueryUsnJournal
 *     NtfsQueryValueKey
 *     NtfsQueryViewIndex
 *     NtfsQueryVolumeCorruptionState
 *     NtfsQueryVolumeNumaInfo
 *     NtfsRaiseLastFlushError
 *     NtfsRaiseStatusInternal
 *     NtfsReadBootSector
 *     NtfsReadFileRecord
 *     NtfsReadFileUsnData
 *     NtfsReadFromPlex
 *     NtfsReadMftExceptionFilter
 *     NtfsReadMftRecord
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     NtfsReadUsnWorker
 *     NtfsReallocateRange
 *     NtfsReallocateReservedCompressionBuffers
 *     NtfsReallocateReservedUsaBuffer
 *     NtfsRearrangeFile
 *     NtfsRedoAttribute
 *     NtfsRegisterForKSR
 *     NtfsRegistryOpenDeepestPath
 *     NtfsReleaseRangeInternal
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveLink
 *     NtfsRemoveLinkViaFlags
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsRemoveReparsePoint
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameAttributePriv
 *     NtfsRenameLinkInDir
 *     NtfsRenameToPrivateDir
 *     NtfsRepairCopies
 *     NtfsRepairCopiesInternal
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairItem
 *     NtfsRepairLogExpandMsgs
 *     NtfsRepairLogGetMsg
 *     NtfsRepairObjectId
 *     NtfsRepairPerFileQuota
 *     NtfsRepairQuotaIndex
 *     NtfsRepairRecoverOrphanFile
 *     NtfsRepairRedirect
 *     NtfsRepairStorageReserve
 *     NtfsRepairStorageReserveWorker
 *     NtfsRepairWriteEvent
 *     NtfsRepairWriteEventWithLimit
 *     NtfsRepairWriteResumedEvent
 *     NtfsReplaceAttribute
 *     NtfsReportDirNotify
 *     NtfsReserveCcbNamesInLcb
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsResidentWrite
 *     NtfsResizeCorruptionBuffer
 *     NtfsResizeCorruptLog
 *     NtfsRestartChangeAttributeSize
 *     NtfsRestartIndexEnumeration
 *     NtfsRestartUsnJournalPriv
 *     NtfsRestartUsnJournalWorker
 *     NtfsRestartVolume
 *     NtfsRestoreCachedRunsOnKsr
 *     NtfsRestoreScbSnapshots
 *     NtfsRetrieveOtherFileName
 *     NtfsRunIsClearOrSet
 *     NtfsSaveQuotaFlags
 *     NtfsSaveQuotaFlagsSafe
 *     NtfsScanEntireBitmap
 *     NtfsScanForFreeInstance
 *     NtfsScanMftBitmap
 *     NtfsScrubData
 *     NtfsScrubDataInternal
 *     NtfsScrubDsmAction
 *     NtfsSdsCompactionWorker
 *     NtfsSendBypassIoctl
 *     NtfsSendBypassQueryFsctl
 *     NtfsSendCachedRunsStatEvent
 *     NtfsSendFileTypeNotification
 *     NtfsSendGlobalCorruptionActionEvent
 *     NtfsSendLogEvent
 *     NtfsSendSdsCompactionEvent
 *     NtfsSendTPMapBitNotSetEvent
 *     NtfsSendTrimRequestToStorage
 *     NtfsSendUnusedClustersHint
 *     NtfsSendVolumeCorruptionActionEvent
 *     NtfsSetAllocationInfo
 *     NtfsSetAndGetVolumeTimes
 *     NtfsSetBasicInfo
 *     NtfsSetBootloaderAccessed
 *     NtfsSetBothCacheSizes
 *     NtfsSetBreakOnCorrupt
 *     NtfsSetCaseSensitiveInfo
 *     NtfsSetCcFileSizes
 *     NtfsSetCompression
 *     NtfsSetCorruptLogVdl
 *     NtfsSetDaxAllocAlignmentHint
 *     NtfsSetDesiredStorageClass
 *     NtfsSetDesiredStorageClassInfo
 *     NtfsSetDispositionInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetExtendedDasdIo
 *     NtfsSetFsLabelInfo
 *     NtfsSetFsVolumeObjectIdInfo
 *     NtfsSetInformationOplockComplete
 *     NtfsSetKnownFolderInfo
 *     NtfsSetLinkInfo
 *     NtfsSetObjectId
 *     NtfsSetObjectIdExtendedInfo
 *     NtfsSetObjectIdExtendedInfoInternal
 *     NtfsSetObjectIdInternal
 *     NtfsSetPersistentVolumeState
 *     NtfsSetPurgeFailureMode
 *     NtfsSetRenameInfo
 *     NtfsSetRepairState
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 *     NtfsSetReparsePointInternal
 *     NtfsSetSfioReservation
 *     NtfsSetShortNameBehavior
 *     NtfsSetShortNameInfo
 *     NtfsSetSparse
 *     NtfsSetStorageReserveIdInfo
 *     NtfsSetTotalAllocatedField
 *     NtfsSetTPMap
 *     NtfsSetTunneledData
 *     NtfsSetupPagingFileEncryption
 *     NtfsSetupUsnJournal
 *     NtfsSetupWatchForRegistryChanges
 *     NtfsSetValidDataLengthInfo
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsSparseOverAllocate
 *     NtfsSpotFixCorruption
 *     NtfsSpotVerifyExpiryWorker
 *     NtfsStartCorruptLog
 *     NtfsStopLogFile
 *     NtfsStoreSecurityDescriptor
 *     NtfsStreamRename
 *     NtfsSwapMcbs
 *     NtfsSynchronizeBootSectors
 *     NtfsTeardownFromLcb
 *     NtfsTestCorruptionLru
 *     NtfsTestTornWriteLru
 *     NtfsToggleTraceVolume
 *     NtfsTriggerFullChkdsk
 *     NtfsTriggerProactiveScan
 *     NtfsTriggerSpotVerify
 *     NtfsTryOpenFcb
 *     NtfsUnlockVolume
 *     NtfsUnlockVolumeInternal
 *     NtfsUntriggerProactiveScan
 *     NtfsUpdateAttributeListLastCompactedSize
 *     NtfsUpdateBackingFileObject
 *     NtfsUpdateCorruptLogHeader
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileNameInIndex
 *     NtfsUpdateFileNameInParent
 *     NtfsUpdateFileQuota
 *     NtfsUpdateFileRecordUsn
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateQuotaDefaults
 *     NtfsUpdateRecordAllocationContext
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromMemory
 *     NtfsUpdateSecurityIndexes
 *     NtfsUpdateStandardInformation
 *     NtfsUpdateTieringInfo
 *     NtfsUpdateTPInfo
 *     NtfsUpgradeAttributeDefTable
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     NtfsUserDataAccessExceptionFilter
 *     NtfsUserFsRequest
 *     NtfsUsnTrackModifiedRanges
 *     NtfsValidateCorruptLogInfo
 *     NtfsVerifyAndFixAllocationsForBadFRS
 *     NtfsVerifyAndFixAllocationsForFRSAllocate
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyAndFixMftBitmap
 *     NtfsVerifyCorruption
 *     NtfsVerifyFileRecordIsNotInUse
 *     NtfsVerifyOwnerIndex
 *     NtfsVerifyVolumeRequest
 *     NtfsVolumeDasdIo
 *     NtfsVolumeNameChangeWorker
 *     NtfsWaitForCreateEvent
 *     NtfsWaitForRepair
 *     NtfsWalkAndUpdateSecurityStream
 *     NtfsWalkDownTreeOnDisk
 *     NtfsWalkUpTree
 *     NtfsWriteBootSector
 *     NtfsWriteBytes
 *     NtfsWriteCorruptLogHeaderUnit
 *     NtfsWriteEtwEvent
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     NtfsWriteRawEncrypted
 *     NtfsWriteRawExceptionFilter
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnForRenameAndCommit
 *     NtfsWriteUsnReason
 *     NtfsWriteZerosToPages
 *     NtfsWriteZerosToPagesWorker
 *     NtfsZeroDataInCache
 *     NtfsZeroDaxRangeInternal
 *     NtfsZeroDaxRangeInternalWorker
 *     NtfsZeroDaxRangeMultiThread
 *     NtfsZeroEndOfSectorNonCached
 *     NtfsZeroRange
 *     NtfsZeroRangeInStream
 *     NtOfsAddRecords
 *     NtOfsCreateAttributeEx
 *     NtOfsFindLastRecord
 *     NtOfsFindRecord
 *     NtOfsLookupSecurityDescriptorInIndex
 *     NtOfsMatchSecurityHash
 *     NtOfsMatchUlongExact
 *     NtOfsPostNewLength
 *     NtOfsPutData
 *     NtOfsReadRecords
 *     NtOfsRegisterCallBacks
 *     NtOfsSetLength
 *     NtOfsUpdateRecord
 *     NtOfsWaitForNewLength
 *     OpenAttributeForRestart
 *     OpenAttributesForRestart
 *     PageUpdateAnalysis
 *     PruneIndex
 *     ReadIndexBuffer
 *     ReadRestartTable
 *     RedoPass
 *     SplitFileRecord
 *     TxfActOnFile
 *     TxfActOnFileExceptionFilter
 *     TxfAddLogRecAlignment
 *     TxfAddRemoveLinkOnAbortRecovery
 *     TxfAddTxfDataAttributeInternal
 *     TxfAddTxfFcbToNoRenameList
 *     TxfAddUnicodeStringToLogRec
 *     TxfAdvanceBaseLsn
 *     TxfAllocateAndStoreNameForTxfLogging
 *     TxfAllocateCachedHandle
 *     TxfAllocateFullFilePathForChangeNotify
 *     TxfAllocateTableSpace
 *     TxfAsyncCheckpoint
 *     TxfBuildNameWalkUpFunction
 *     TxfCheckForLockConflict
 *     TxfCheckPathComponent
 *     TxfCheckQuotaForTopsAllocation
 *     TxfCheckTargetForRename
 *     TxfCleanTxfDir
 *     TxfClearAllSavepoints
 *     TxfClearDir
 *     TxfClearSavepoint
 *     TxfClearTxfDataAttribute
 *     TxfCLRAndUndoWriteFile
 *     TxfConvertMungedNameToTxfFileId
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfConvertRmStartFailureStatusCode
 *     TxfCreateBackupAttr
 *     TxfCreateNewRMGuid
 *     TxfCreateTmInstance
 *     TxfCreateTxfFoForDefaultReader
 *     TxfCreateTxfScb
 *     TxfDeleteIsoNamesForTransaction
 *     TxfDeleteLinks
 *     TxfDoAddRemoveNameWork
 *     TxfDoModifySecurityWork
 *     TxfDoSetShortNameWork
 *     TxfExtendTopsStream
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFlushToLsnCallout
 *     TxfFlushUndoPriorToDiskWrite
 *     TxfFreezeRmForSnapshot
 *     TxfFsctl
 *     TxfFsctlCreateMiniversion
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlGetMetadataInfo
 *     TxfFsctlGetTransactedVersion
 *     TxfFsctlListTransactions
 *     TxfFsctlListTransLockedFiles
 *     TxfFsctlModifyRm
 *     TxfFsctlQueryRmInformation
 *     TxfFsctlReadBackupInformation
 *     TxfFsctlRollforwardRedo
 *     TxfFsctlRollforwardUndo
 *     TxfFsctlSavepoint
 *     TxfFsctlStartRm
 *     TxfFsctlTransactionActive
 *     TxfFsctlWriteBackupInformation
 *     TxfGetImplicitTrans
 *     TxfGetTransactionRequest
 *     TxfHandleRecoveryError
 *     TxfInitializeRootDirScb
 *     TxfInitializeStreamIsoInfo
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfInitializeVolume
 *     TxfInsertIsoNames
 *     TxfIoSetInformation
 *     TxfKtmNotification
 *     TxfLogPriorToWrite
 *     TxfMakeSpaceInStreamIsoInfo
 *     TxfMarkObjectAsClfsLog
 *     TxfMarshalTransactionForCreate
 *     TxfMatchIsoNames
 *     TxfMatchPageRange
 *     TxfMdlExceptionFilter
 *     TxfMergeTopsDefaultSettingsWithSpecifiedSettings
 *     TxfMoveAttrInternal
 *     TxfMoveAttrToDifferentFile
 *     TxfOpenByNameInParentWithHandle
 *     TxfOpenByNameInParentWithHandleCache
 *     TxfOpenFileCheckId
 *     TxfOpenFileCheckIdNoncached
 *     TxfOpenFileProcessing
 *     TxfOpenNamedAttribute
 *     TxfOverwriteAttribute
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfPrepareToMoveAttribute
 *     TxfPrepareToRenameDirectoryOnRollback
 *     TxfProcessCancelList
 *     TxfProcessRedoCancelRecord
 *     TxfRaiseBoundsCheckFailure
 *     TxfRaiseOnTempTransLock
 *     TxfReadFileNonCached
 *     TxfReadTopsMetadataStream
 *     TxfReadTxfDataAttribute
 *     TxfReadVersion
 *     TxfRebuildNamespaceIsolationDuringRecovery
 *     TxfRedoAddFileName
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoCreateNewFile
 *     TxfRedoDeleteFile
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfRedoUndoMoveReparsePoint
 *     TxfRedoWriteFile
 *     TxfReferenceTransactionForCreate
 *     TxfReferenceTransactionForIsolation
 *     TxfReserveSpaceForAbortPriv
 *     TxfResetRm
 *     TxfResolveShortNameConflict
 *     TxfRollbackToSavepoint
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfSatisfyFlushForTopsRange
 *     TxfSavepointProcessing
 *     TxfScaleLogSize
 *     TxfScanForHighestTxfFileId
 *     TxfScavengeTxfIds
 *     TxfSetAttrSize
 *     TxfSetSavepoint
 *     TxfSetupTransactionContextForCreate
 *     TxfSetupTransactionContextFromCcb
 *     TxfShutdownRm
 *     TxfStartRm
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfTransAddTxfScbToPendingList
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrSearchAddTrans
 *     TxfTransSetAttrSizes
 *     TxfTransSwitchLoggingMode
 *     TxfTransWriteLogArray
 *     TxfTryToGrowTops
 *     TxfUndoAddFileName
 *     TxfUndoAddTxfFileId
 *     TxfUndoCreateAttr
 *     TxfUndoCreateBackupFile
 *     TxfUndoCreateNewFile
 *     TxfUndoDeleteFile
 *     TxfUndoModifySecurityFile
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUndoTempBitChangeFile
 *     TxfUpdateTopsExceptionFilter
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 *     TxfWaitForEnlistmentCompletion
 *     TxfWriteAttributeLogRecord
 *     TxfWriteUsnRecordsAtCommit
 *     TxfWriteUsnRecordsAtCommitHelper
 *     TxfZeroTopsPages
 *     UndoPass
 *     UpdateAttributeListEntry
 * Callees:
 *     McTemplateU0qdda_EtwWriteTransfer
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 */

unsigned __int64 __fastcall NtfsStatusTraceAndDebugInternal(_LIST_ENTRY *Blink, unsigned int a2, unsigned int a3)
{
  _KTHREAD *CurrentThread; // r14
  PEPROCESS ThreadProcess; // rax
  const char *ProcessImageFileName; // rax
  unsigned int v9; // ebx
  int v10; // ebx
  unsigned int v11; // ebp
  unsigned __int64 result; // rax
  unsigned __int32 v13; // eax
  unsigned int v14; // eax
  __int64 v15; // rcx
  PIRP TopLevelIrp; // rbx
  unsigned int v17; // ebx
  const EVENT_DESCRIPTOR *v18; // rdx
  PEPROCESS CurrentProcess; // rax
  const char *v20; // rax
  STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  DestinationString = 0LL;
  CurrentThread = KeGetCurrentThread();
  ThreadProcess = PsGetThreadProcess(CurrentThread);
  if ( ThreadProcess )
  {
    ProcessImageFileName = (const char *)PsGetProcessImageFileName((__int64)ThreadProcess);
    RtlInitAnsiString(&DestinationString, ProcessImageFileName);
  }
  if ( Blink )
  {
    Blink = Blink[8].Blink;
  }
  else
  {
    TopLevelIrp = IoGetTopLevelIrp();
    if ( IoWithinStackLimits((ULONG_PTR)TopLevelIrp, 0x28uLL)
      && ((unsigned __int8)TopLevelIrp & 3) == 0
      && *(_DWORD *)(&TopLevelIrp->Size + 1) == 1397118030 )
    {
      Blink = TopLevelIrp->ThreadListEntry.Flink;
    }
  }
  if ( (a2 & 0x80000000) == 0 )
  {
    if ( (!Blink || ((__int64)Blink[1].Flink & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x10000) != 0 )
    {
      McTemplateU0qdda_EtwWriteTransfer(
        DestinationString.Length,
        &debug_c371,
        HIWORD(a3),
        (unsigned __int16)a3,
        a2,
        DestinationString.Length,
        (__int64)DestinationString.Buffer);
    }
    v9 = a2 >> 30;
  }
  else
  {
    v9 = a2 >> 30;
    if ( a2 >> 30 != 2 )
    {
      if ( v9 != 3
        || Blink && ((__int64)Blink[1].Flink & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x80000) == 0 )
      {
        goto LABEL_11;
      }
      v18 = (const EVENT_DESCRIPTOR *)&debug_c410;
LABEL_44:
      McTemplateU0qdda_EtwWriteTransfer(
        DestinationString.Length,
        v18,
        HIWORD(a3),
        (unsigned __int16)a3,
        a2,
        DestinationString.Length,
        (__int64)DestinationString.Buffer);
      goto LABEL_11;
    }
    if ( (!Blink || ((__int64)Blink[1].Flink & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x40000) != 0 )
    {
      v18 = (const EVENT_DESCRIPTOR *)&debug_c393;
      goto LABEL_44;
    }
  }
LABEL_11:
  if ( (a2 & 0x20000000) == 0 )
  {
    if ( (a2 & 0xFFF0000) < 0xED0000 )
    {
      if ( v9 > 2 )
      {
        goto LABEL_14;
      }
      if ( v9 )
      {
        v17 = v9 - 1;
        if ( v17 )
        {
          if ( v17 != 1 || (a2 & 0xFFF0000) == 0x70000 || (unsigned __int16)a2 < 0x400u )
          {
            goto LABEL_14;
          }
        }
        else if ( (unsigned __int16)a2 < 0x900u )
        {
          goto LABEL_14;
        }
      }
      else if ( (unsigned __int16)a2 < 0x400u )
      {
        goto LABEL_14;
      }
    }
    v10 = (unsigned __int16)a3;
    v11 = HIWORD(a3);
    DbgPrintEx(3u, 0, "th%p %x at %02x:%i is an invalid return code\n", CurrentThread, a2, v11, v10);
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"NTFS received or is about to return an invalid status value");
    goto LABEL_15;
  }
LABEL_14:
  LOWORD(v10) = a3;
  v11 = HIWORD(a3);
LABEL_15:
  if ( NtfsStatusDisplayStatus && NtfsStatusDisplayStatus == a2 )
  {
    DbgPrintEx(3u, 0, "th%p %x at %02x:%i\n", CurrentThread, a2, v11, (unsigned __int16)v10);
  }
  if ( (NtfsStatusBreakOnStatus && NtfsStatusBreakOnStatus == a2
     || NtfsStatusBreakOnWin32Error && NtfsStatusBreakOnWin32Error == RtlNtStatusToDosErrorNoTeb(a2))
    && (!NtfsStatusBreakForThread || (_KTHREAD *)NtfsStatusBreakForThread == CurrentThread)
    && (!NtfsStatusBreakForProcess || (PEPROCESS)NtfsStatusBreakForProcess == IoGetCurrentProcess()) )
  {
    if ( !NtfsStatusBreakForImage
      || (CurrentProcess = IoGetCurrentProcess(),
          v20 = (const char *)PsGetProcessImageFileName((__int64)CurrentProcess),
          !_strnicmp(&NtfsStatusBreakForImage, v20, 0xEuLL)) )
    {
      if ( !Blink
        || NtfsStatusBreakForMajorFunction == -1
        || NtfsStatusBreakForMajorFunction == BYTE4(Blink[1].Blink)
        && (NtfsStatusBreakForMinorFunction == -1 || NtfsStatusBreakForMinorFunction == BYTE5(Blink[1].Blink)) )
      {
        __int2c();
      }
    }
  }
  result = (unsigned __int8)NtfsStatusDebugFlags;
  if ( (NtfsStatusDebugFlags & 1) != 0 )
  {
    v13 = _InterlockedIncrement(&NtfsStatusNextQueueEntry);
    if ( NtfsStatusDebugQueueMax == 1024 )
    {
      v14 = v13 & 0x3FF;
    }
    else
    {
      v14 = v13 % NtfsStatusDebugQueueMax;
    }
    v15 = v14;
    result = (unsigned __int64)&NtfsStatusQueue;
    v15 *= 2LL;
    *((_QWORD *)&NtfsStatusQueue + v15) = CurrentThread;
    *((_WORD *)&NtfsStatusQueue + 4 * v15 + 4) = v11;
    *((_WORD *)&NtfsStatusQueue + 4 * v15 + 5) = v10;
    *((_DWORD *)&NtfsStatusQueue + 2 * v15 + 3) = a2;
  }
  return result;
}
