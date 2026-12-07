/*
 * XREFs of NtfsRaiseStatusInternal
 * Callers:
 *     AnalysisPass
 *     BinarySearchIndex
 *     DeleteFromIndex
 *     DeleteIndexBuffer
 *     FindFirstIndexEntry
 *     FindNextIndexEntry
 *     FindNextIndexEntry2
 *     GetIndexBuffer
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     GetSharedSecurityFromDescriptorUnsafe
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
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireQuotaControl
 *     NtfsAcquireRange
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedScbForTransaction
 *     NtfsAcquireSharedVcbEx
 *     NtfsAddAllocation
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddAttributeAllocation
 *     NtfsAddBadCluster
 *     NtfsAddCachedRun
 *     NtfsAddDelayedAllocation
 *     NtfsAddEa
 *     NtfsAddIndexEntry
 *     NtfsAddLcnMatchToList
 *     NtfsAddLink
 *     NtfsAddLinkInformationToBuffer
 *     NtfsAddNameToParent
 *     NtfsAddOpenAttributeForScb
 *     NtfsAddRecentlyDeallocated
 *     NtfsAddSparseAllocation
 *     NtfsAddToAttributeList
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsAllocateBitmapRun
 *     NtfsAllocateClustersPriv
 *     NtfsAllocateCompressionBuffer
 *     NtfsAllocateFlushReserveStack
 *     NtfsAllocateMftRecord
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsAllocateRestartTableFromIndex
 *     NtfsAllocateRestartTableIndex
 *     NtfsAssignSecurity
 *     NtfsAsyncCachedReadRequest
 *     NtfsBlockMftRecordAllocation
 *     NtfsBreakBatchOplock
 *     NtfsBuildAlignedMdl
 *     NtfsBuildInternalAttributeStreamName
 *     NtfsBuildMappingPairs
 *     NtfsBuildNormalizedName2
 *     NtfsCacheSharedSecurityForCreate
 *     NtfsCalculateFcbAllocatedClusterCount
 *     NtfsCalculateQuotaAdjustment
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCheckExistingFile
 *     NtfsCheckFileRecord
 *     NtfsCheckForAvailableSpace
 *     NtfsCheckForTrimThrottling
 *     NtfsCheckIndexEntryFileReference
 *     NtfsCheckIndexForAddOrDelete
 *     NtfsCheckLocksInZeroRange
 *     NtfsCheckpointForLogFileFull
 *     NtfsCheckpointVolume
 *     NtfsCheckRecordStackUsage
 *     NtfsCheckScbForLinkRemoval
 *     NtfsCleanAttributeList
 *     NtfsCleanChildFileRecord
 *     NtfsCleanDirectory
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsCleanIndexBuffer
 *     NtfsCleanIndexEntry
 *     NtfsCleanIndexRoot
 *     NtfsCleanupTransaction
 *     NtfsClearPerFileQuota
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonDeviceControl
 *     NtfsCommonDirectoryControl
 *     NtfsCommonPnp
 *     NtfsCommonQueryEa
 *     NtfsCommonQueryInformation
 *     NtfsCommonQuerySecurityInfo
 *     NtfsCommonQueryVolumeInfo
 *     NtfsCommonRead
 *     NtfsCommonSetInformation
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsConsolidateAllFileRecords
 *     NtfsConvertToNonresident
 *     NtfsCopyFromMdl
 *     NtfsCopyIntoMdl
 *     NtfsCreateAttribute
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateFcb
 *     NtfsCreateLcb
 *     NtfsCreateNewFile
 *     NtfsCreateUsnJournal
 *     NtfsDeallocateClusters
 *     NtfsDeallocateMftRecord
 *     NtfsDeallocateRecord
 *     NtfsDecodeFileObject
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationForward
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteAttributeRecord
 *     NtfsDeleteFile
 *     NtfsDeleteFromAttributeList
 *     NtfsDeleteIndexEntry
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteUnusedIds
 *     NtfsDeleteUsnSpecial
 *     NtfsDeviceIoControl
 *     NtfsDeviceIoControlAsync
 *     NtfsDismountVolume
 *     NtfsDoesDirHaveCaseDifferingNames
 *     NtfsEdpKeysStateWnfCallback
 *     NtfsEncryptDecryptOnline
 *     NtfsEncryptionCreateCallback
 *     NtfsEncryptionFsctl
 *     NtfsEnumerateUsnData
 *     NtfsFileLevelTrim
 *     NtfsFillIrpBuffer
 *     NtfsFillMdl
 *     NtfsFillStandardInfo
 *     NtfsFillStandardLinkInfo
 *     NtfsFillStatInfoFromMftRecord
 *     NtfsFindFilesOwnedBySid
 *     NtfsFindInFileRecord
 *     NtfsFindNameViaFlags
 *     NtfsFindPrefix
 *     NtfsFindPrefixHashEntry
 *     NtfsFindStartingNode
 *     NtfsFindTargetElements
 *     NtfsFinishBuffers
 *     NtfsFixDataError
 *     NtfsFlushFcbFileRecords
 *     NtfsFlushLsnStreams
 *     NtfsFlushStreamThroughCache
 *     NtfsFlushVolume
 *     NtfsFlushVolumeMultiThreadFcbWalker
 *     NtfsFsQuotaSetInfo
 *     NtfsGenerateDosName
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetCallersUserId
 *     NtfsGetDelayedAllocation
 *     NtfsGetDiskGeometry
 *     NtfsGetHighestVcn
 *     NtfsGetLastVcnForNewMappingPairSize
 *     NtfsGetMftRecord
 *     NtfsGetOwnerId
 *     NtfsGetReparsePoint
 *     NtfsGetReparsePointValue
 *     NtfsGetRetrievalPointers
 *     NtfsGetVolumeBitmap
 *     NtfsGrowLookupStack
 *     NtfsGrowStandardInformation
 *     NtfsHandlePagingFile
 *     NtfsInitializeCacheMap
 *     NtfsInitializeDaxVcb
 *     NtfsInitializeDevice
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeObjectIdFile
 *     NtfsInitializeQuotaFile
 *     NtfsInitializeQuotaIndex
 *     NtfsInitializeRepairLog
 *     NtfsInitializeReparseFile
 *     NtfsInitializeSecurity
 *     NtfsInitializeVcb
 *     NtfsInitiateRepair
 *     NtfsIsCompressionUnitFullySparse
 *     NtfsIsTransactionCommitted
 *     NtfsIsVolumeDirty
 *     NtfsLockFileRange
 *     NtfsLockUserBuffer
 *     NtfsLockVolume
 *     NtfsLockVolumeInternal
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsLookupPrimaryLink
 *     NtfsLookupRealAllocationInternal
 *     NtfsMapExistingEas
 *     NtfsMapStream
 *     NtfsMarkUserLimit
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsModifyAttributeFlags
 *     NtfsModifySecurity
 *     NtfsMountVolume
 *     NtfsMoveAllocationRange
 *     NtfsMoveLinkToNewDir
 *     NtfsMoveQuotaOwner
 *     NtfsNameIsStillPresent
 *     NtfsNonCachedIo
 *     NtfsNonCachedResidentRead
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsNotifyChangeDirectory
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsOpenAttribute
 *     NtfsOpenAttributeCheck
 *     NtfsOpenExistingEncryptedStream
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenNewAttr
 *     NtfsOpenSubdirectory
 *     NtfsOpenSystemFile
 *     NtfsOplockRequest
 *     NtfsOverwriteAttr
 *     NtfsPerformDismountOnVcb
 *     NtfsPerformHotFix
 *     NtfsPerformOptimisticFlush
 *     NtfsPingVolume
 *     NtfsPinMappedData
 *     NtfsPinMftRecord
 *     NtfsPinStream
 *     NtfsPlanComplexIoRuns
 *     NtfsPrepareBuffers
 *     NtfsPrepareComplexBuffers
 *     NtfsPrepareCompressedWriteBuffer
 *     NtfsPrepareForDelete
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPreparePinWriteStream
 *     NtfsPrepareSimpleBuffers
 *     NtfsPrepareToShrinkFileSize
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsProcessTreeForRename
 *     NtfsPushIndexRoot
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryAlternateNameInfo
 *     NtfsQueryBadRanges
 *     NtfsQueryCachedRuns
 *     NtfsQueryCompressedFileSize
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryDirectory
 *     NtfsQueryFileLayout
 *     NtfsQueryFileMetadataOptimization
 *     NtfsQueryLinksInfo
 *     NtfsQueryNameInfo
 *     NtfsQueryStandardInfo
 *     NtfsQueryStoragePoolAvailableAllocation
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseLastFlushError
 *     NtfsReadBootSector
 *     NtfsReadFileRecord
 *     NtfsReadFileUsnData
 *     NtfsReadMftRecord
 *     NtfsReadRawEncrypted
 *     NtfsReadUsnJournal
 *     NtfsReadUsnWorker
 *     NtfsReallocateRange
 *     NtfsRearrangeFile
 *     NtfsRedoAttribute
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveLink
 *     NtfsRemoveLinkViaFlags
 *     NtfsRemoveReparsePoint
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameAttributePriv
 *     NtfsRenameLinkInDir
 *     NtfsRenameToPrivateDir
 *     NtfsRepairCopiesInternal
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairItem
 *     NtfsRepairObjectId
 *     NtfsRepairPerFileQuota
 *     NtfsRepairQuotaIndex
 *     NtfsRepairRecoverOrphanFile
 *     NtfsRepairRedirect
 *     NtfsReplaceAttribute
 *     NtfsReserveCcbNamesInLcb
 *     NtfsResidentWrite
 *     NtfsResizeCorruptLog
 *     NtfsRestartChangeAttributeSize
 *     NtfsRestartIndexEnumeration
 *     NtfsRestartVolume
 *     NtfsRestoreScbSnapshots
 *     NtfsRetrieveOtherFileName
 *     NtfsSaveQuotaFlags
 *     NtfsSaveQuotaFlagsSafe
 *     NtfsScanEntireBitmap
 *     NtfsScanForFreeInstance
 *     NtfsScanMftBitmap
 *     NtfsScrubDataInternal
 *     NtfsSendFileTypeNotification
 *     NtfsSendUnusedClustersHint
 *     NtfsSetAllocationInfo
 *     NtfsSetAndGetVolumeTimes
 *     NtfsSetDaxAllocAlignmentHint
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetObjectIdInternal
 *     NtfsSetRenameInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameBehavior
 *     NtfsSetShortNameInfo
 *     NtfsSetTotalAllocatedField
 *     NtfsSetTPMap
 *     NtfsSetTunneledData
 *     NtfsSetupUsnJournal
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsStoreSecurityDescriptor
 *     NtfsStreamRename
 *     NtfsTrimUsnJournal
 *     NtfsTryOpenFcb
 *     NtfsUpdateAttributeListLastCompactedSize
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
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyAndFixAllocationsForBadFRS
 *     NtfsVerifyAndFixAllocationsForFRSAllocate
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyAndFixMftBitmap
 *     NtfsVerifyFileRecordIsNotInUse
 *     NtfsVolumeDasdIo
 *     NtfsWalkUpTree
 *     NtfsWriteBootSector
 *     NtfsWriteBytes
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     NtfsWriteRawEncrypted
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnForRenameAndCommit
 *     NtfsWriteZerosToPages
 *     NtfsZeroDataInCache
 *     NtfsZeroDaxRangeInternal
 *     NtfsZeroDaxRangeMultiThread
 *     NtfsZeroEndOfSectorNonCached
 *     NtfsZeroRange
 *     NtfsZeroRangeInStream
 *     NtOfsAddRecords
 *     NtOfsCreateAttributeEx
 *     NtOfsFindLastRecord
 *     NtOfsFindRecord
 *     NtOfsLookupSecurityDescriptorInIndex
 *     NtOfsPutData
 *     NtOfsSetLength
 *     NtOfsUpdateRecord
 *     OpenAttributeForRestart
 *     OpenAttributesForRestart
 *     PageUpdateAnalysis
 *     PruneIndex
 *     ReadIndexBuffer
 *     ReadRestartTable
 *     RedoPass
 *     SplitFileRecord
 *     TxfAddTxfDataAttributeInternal
 *     TxfAllocateAndStoreNameForTxfLogging
 *     TxfBuildNameWalkUpFunction
 *     TxfCheckForLockConflict
 *     TxfCleanTxfDir
 *     TxfClearDir
 *     TxfClearTxfDataAttribute
 *     TxfCreateAndAcquireFcb
 *     TxfCreateBackupAttr
 *     TxfCreateNewRMGuid
 *     TxfDeleteLinks
 *     TxfDoAddRemoveNameWork
 *     TxfDoModifySecurityWork
 *     TxfExtendTopsStream
 *     TxfFlushStreamForOpenProcessing
 *     TxfFsctlReadBackupInformation
 *     TxfFsctlWriteBackupInformation
 *     TxfGetImplicitTrans
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfMarkObjectAsClfsLog
 *     TxfMoveAttrInternal
 *     TxfMoveAttrToDifferentFile
 *     TxfOpenFileProcessing
 *     TxfOverwriteAttribute
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfPrepareToMoveAttribute
 *     TxfPrepareToRenameDirectoryOnRollback
 *     TxfReadTopsMetadataStream
 *     TxfReadTxfDataAttribute
 *     TxfRebuildNamespaceIsolationDuringRecovery
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoMoveReparsePoint
 *     TxfRedoWriteFile
 *     TxfReferenceTransactionForCreate
 *     TxfReferenceTransactionForIsolation
 *     TxfRemoveLink
 *     TxfReserveSpaceForAbortPriv
 *     TxfResolveShortNameConflict
 *     TxfScavengeTxfIds
 *     TxfSetupTransactionContextForCreate
 *     TxfShutdownRm
 *     TxfStartRm
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfUndoCreateAttr
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 *     UndoPass
 *     UpdateAttributeListEntry
 * Callees:
 *     NtfsPostVcbIsCorrupt
 *     NtfsRepairGetTopLevelIrpContext
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall __noreturn NtfsRaiseStatusInternal(__int64 a1, unsigned int a2, __int64 *a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // edi
  bool v9; // zf
  signed int v10; // edx
  _LIST_ENTRY *TopLevelIrpContext; // rax
  __int64 v12; // rcx
  __int64 v13; // rax

  v7 = a2;
  if ( a2 == -1073741566 )
  {
    v9 = (*(_DWORD *)(a1 + 428) & 0x80008) == 0;
  }
  else
  {
    if ( a2 == -1073741774 )
    {
LABEL_17:
      if ( KeGetCurrentThread() == *(struct _KTHREAD **)(*(_QWORD *)(a1 + 96) + 5608LL) )
      {
        TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
        HIDWORD(TopLevelIrpContext->Flink) |= 0x80000000;
      }
      if ( !*(_QWORD *)(a1 + 376)
        && (*(_DWORD *)(a1 + 368) & 1) == 0
        && (*(_DWORD *)(a1 + 16) & 0x3000) == 0
        && (*(_DWORD *)(a1 + 4) & 0x8000000) == 0
        || (dword_1C00A81B8 & 0x10000) != 0
        && (v12 = *(_QWORD *)(a1 + 96)) != 0
        && (*(_DWORD *)(v12 + 5644) & 0x200) != 0
        && (*(_DWORD *)(v12 + 4) & 8) == 0 )
      {
        NtfsPostVcbIsCorrupt(a1, v7, a3, a4, a5);
      }
LABEL_5:
      *(_DWORD *)(a1 + 4) |= 0x100u;
      v10 = *(_DWORD *)(a1 + 20);
      if ( v10 < 0 )
      {
        if ( NtfsStatusDebugFlags
          && (unsigned int)v10 < 0xFFFFFFED
          && v10 != -1073741802
          && v10 != -1073741807
          && (unsigned int)(v10 + 2147483643) > 1
          && v10 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v10, 0x190606u);
        }
      }
      else
      {
        if ( v7 == -1073741756 && *(_BYTE *)(a1 + 28) == 4 )
        {
          v13 = *(_QWORD *)(a1 + 104);
          if ( v13 )
          {
            if ( (*(_DWORD *)(v13 + 16) & 2) != 0 )
            {
              v7 = -1073741740;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x1905FBu);
              }
            }
          }
        }
        *(_DWORD *)(a1 + 20) = v7;
      }
      ExRaiseStatus(*(_DWORD *)(a1 + 20));
    }
    v9 = a2 == -1073741741;
  }
  if ( !v9 )
  {
    goto LABEL_5;
  }
  goto LABEL_17;
}
