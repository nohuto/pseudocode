/*
 * XREFs of NtfsAcquireExclusiveScbEx
 * Callers:
 *     GetSecurityIdFromSecurityDescriptorUnsafe
 *     NtfsAbortTransaction
 *     NtfsAddAllocation
 *     NtfsAddBadCluster
 *     NtfsAddDelayedAllocation
 *     NtfsAllocateClustersPriv
 *     NtfsAllocateMftRecord
 *     NtfsAllocateMftReservedRecord
 *     NtfsAllocateRecord
 *     NtfsChangeAttributeCompression
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckScbForLinkRemoval
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsCommonCleanup
 *     NtfsCommonCreate
 *     NtfsCommonFlushBuffers
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonWrite
 *     NtfsCreateNewFile
 *     NtfsDeallocateClusters
 *     NtfsDeallocateMftRecord
 *     NtfsDeallocateRecord
 *     NtfsDeallocateRecordsComplete
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteFile
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteUnusedIds
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDiskSpaceUsageWorker
 *     NtfsEncryptDecryptOnline
 *     NtfsEncryptionFsctl
 *     NtfsFileLevelTrim
 *     NtfsFillKSRDataOnShutdown
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushBootCritical
 *     NtfsFlushStreamThroughCache
 *     NtfsFlushUserStream
 *     NtfsFreeRecentlyDeallocated
 *     NtfsGatherAllocationInformation
 *     NtfsGatherAllocationInformationEx
 *     NtfsGetOwnerId
 *     NtfsGetVolumeData
 *     NtfsHandlePosixDeleteOfMemoryMappedFile
 *     NtfsInitializeAlignedCachedRuns
 *     NtfsInitializeClusterAllocation
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeQuotaIndex
 *     NtfsInitializeUsnJournal
 *     NtfsMarkHandle
 *     NtfsMarkUserLimit
 *     NtfsMountVolume
 *     NtfsMoveQuotaOwner
 *     NtfsOffloadUpdateScb
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFile
 *     NtfsOpenRootDirectory
 *     NtfsOpenSubdirectory
 *     NtfsOpenSystemFile
 *     NtfsPersistDelayedAllocation
 *     NtfsPrefetchFile
 *     NtfsPrepareComplexBuffers
 *     NtfsPrepareForDelete
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsPrepareToShrinkFileSize
 *     NtfsPreRequestProcessingExtend
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsQueryAllocatedRanges
 *     NtfsQueryRetrievalPointers
 *     NtfsRearrangeFile
 *     NtfsReleaseDelayedAllocation
 *     NtfsRemoveReparsePoint
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameToPrivateDir
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference
 *     NtfsRepairDeleteReparseIndexEntryByFileReference
 *     NtfsRepairObjectId
 *     NtfsRepairPerFileQuota
 *     NtfsReplaceFileEas
 *     NtfsReserveMftRecord
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsRestoreScbSnapshots
 *     NtfsSaveQuotaFlags
 *     NtfsScanEntireBitmap
 *     NtfsSendFileTypeNotification
 *     NtfsSetAllocationInfo
 *     NtfsSetBootloaderAccessed
 *     NtfsSetCompression
 *     NtfsSetDaxAllocAlignmentHint
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetLinkInfo
 *     NtfsSetObjectIdExtendedInfoInternal
 *     NtfsSetPurgeFailureMode
 *     NtfsSetRenameInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     NtfsSetSparse
 *     NtfsShuffleFile
 *     NtfsSparseOverAllocate
 *     NtfsTrimUsnJournal
 *     NtfsTryOpenFcb
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateQuotaDefaults
 *     NtfsUpdateVcbStateToReloadClusters
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyAndFixAllocationsForBadFRS
 *     NtfsVerifyAndFixAllocationsForFRSAllocate
 *     NtfsVerifyAndFixFileNamesInIndices
 *     NtfsVerifyAndFixMftBitmap
 *     NtfsVerifyAndFixScb
 *     NtfsVerifyOwnerIndex
 *     NtfsWriteRawEncrypted
 *     NtfsWriteUsnJournalChanges
 *     NtfsZeroData
 *     NtfsZeroRangeInStream
 *     NtOfsAddRecords
 *     NtOfsDeleteIndex
 *     NtOfsDeleteRecords
 *     TxfChangeReparsePoint
 *     TxfClearDir
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateBackupFile
 *     TxfCreateNewRMGuid
 *     TxfDeleteFile
 *     TxfDeleteReparsePoint
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck
 *     TxfDoAddRemoveNameWork
 *     TxfDoModifySecurityWork
 *     TxfDoSetShortNameWork
 *     TxfExtendTopsStream
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFreezeRmForSnapshot
 *     TxfFsctlCreateMiniversion
 *     TxfFsctlModifyRm
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfMakeRmLive
 *     TxfMoveAttrToDifferentFile
 *     TxfPrepareToRenameDirectoryOnRollback
 *     TxfRebuildNamespaceIsolationDuringRecovery
 *     TxfRebuildWriteFileIsolationDuringRecovery
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoCreateNewFile
 *     TxfRedoRemoveAttr
 *     TxfRedoUndoMoveReparsePoint
 *     TxfRedoWriteFile
 *     TxfRedoZeroFlushTops
 *     TxfRedoZeroUserRange
 *     TxfResetRm
 *     TxfRollforwardRedo
 *     TxfSatisfyFlushForTopsRange
 *     TxfScavengeTxfIds
 *     TxfShutdownRm
 *     TxfStartRm
 *     TxfTransMgrCheckpoint
 *     TxfTransSetAttrSizes
 *     TxfUndoAddTxfFileId
 *     TxfUndoCreateAttr
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsSnapshotScbInternal
 */

char __fastcall NtfsAcquireExclusiveScbEx(_QWORD *a1, __int64 a2, char a3)
{
  __int64 v5; // rax
  __int64 v6; // rcx

  LOBYTE(v5) = NtfsAcquireExclusiveFcb((__int64)a1, *(_QWORD *)(a2 + 176), a2, a3);
  if ( (*(_DWORD *)(a2 + 192) & 0x200) != 0 )
  {
    if ( (*(_DWORD *)(a2 + 496) & 0x10000) != 0
      || (v6 = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 48LL)) == 0
      || (v5 = *(_QWORD *)(a2 + 176), *(_QWORD *)(v6 + 176) != v5) )
    {
      LOBYTE(v5) = (unsigned __int8)NtfsSnapshotScbInternal(a1, a2, 0);
    }
  }
  return v5;
}
