/*
 * XREFs of NtfsAcquireSharedVcb
 * Callers:
 *     NtfsAcquireSharedVcbMounted
 *     NtfsBuildNormalizedName2
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointVolume
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCleanQuotaFileMetadata
 *     NtfsCleanUsnJournalMetadata
 *     NtfsClearAndVerifyQuotaIndex
 *     NtfsCommonCleanup
 *     NtfsCommonFlushBuffers
 *     NtfsCommonQueryInformation
 *     NtfsCommonQueryQuota
 *     NtfsCommonSetInformation
 *     NtfsCommonSetQuota
 *     NtfsCommonSetSecurityInfo
 *     NtfsCommonVolumeOpen
 *     NtfsConsolidateAllFileRecords
 *     NtfsCorruptionHandling
 *     NtfsCorruptionWorker
 *     NtfsDefragFileInternal
 *     NtfsDeleteQuotaIndices
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteUnusedIds
 *     NtfsDiskSpaceUsageWorker
 *     NtfsEncryptDecryptOnline
 *     NtfsEventLogCorruption
 *     NtfsFindFilesOwnedBySid
 *     NtfsFlushLsnStreamsOnLogTooFull
 *     NtfsFlushLsnStreamsWorker
 *     NtfsForEachVcb
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetBootAreaInfo
 *     NtfsGetMftRecord
 *     NtfsGetRepairState
 *     NtfsGetReparsePoint
 *     NtfsGetRetrievalPointerBase
 *     NtfsGetRetrievalPointers
 *     NtfsGetVolumeBitmap
 *     NtfsGetVolumeData
 *     NtfsInitiateRepair
 *     NtfsIterateMft
 *     NtfsLookupStreamFromCluster
 *     NtfsMarkHandle
 *     NtfsMarkUserLimit
 *     NtfsMarkVolumeDirty
 *     NtfsNotifyChangeDirectory
 *     NtfsPingVolume
 *     NtfsPostRestartUsnJournal
 *     NtfsPrefetchFile
 *     NtfsPreRequestProcessingExtend
 *     NtfsQueryFileLayout
 *     NtfsQueryPersistentVolumeState
 *     NtfsQueryUsnJournal
 *     NtfsQueryVolumeCorruptionState
 *     NtfsQueryVolumeNumaInfo
 *     NtfsReadUsnJournal
 *     NtfsRearrangeFile
 *     NtfsRepairItem
 *     NtfsRepairObjectId
 *     NtfsSaveQuotaFlagsSafe
 *     NtfsScanBitmapEventWorker
 *     NtfsScanEntireBitmap
 *     NtfsScrubData
 *     NtfsSendSdsCompactionEvent
 *     NtfsSendTPMapBitNotSetEvent
 *     NtfsSetEncryption
 *     NtfsSetRepairState
 *     NtfsSetReparsePoint
 *     NtfsSetReparsePointEx
 *     NtfsShuffleFile
 *     NtfsTelemetryVolumeInfo
 *     NtfsTrimUsnJournal
 *     NtfsUpdateCorruptionHandlingVolumeSetting
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateSmartTrimState
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyOwnerIndex
 *     NtfsWaitForRepair
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck
 *     TxfDoModifySecurityWork
 *     TxfDoSetShortNameWork
 *     TxfDoStdInfoLoggingForExpiredHandles
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlListTransLockedFiles
 *     TxfInitializeVolume
 *     TxfMakeRmLive
 *     TxfOpenNamedAttribute
 *     TxfRebuildNamespaceIsolationDuringRecovery
 *     TxfRedoAddTxfFileId
 *     TxfRedoCreateNewFile
 *     TxfRedoMoveAttr
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoFileRename
 *     TxfScavengeTxfIds
 *     TxfShutdownRm
 *     TxfStartRm
 *     TxfTransCleanupTxfWriterInformation
 *     TxfUndoAddTxfFileId
 *     TxfUndoMoveAttr
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     NtfsAcquireSharedVcbEx
 */

char __fastcall NtfsAcquireSharedVcb(__int64 a1, __int64 a2, char a3)
{
  char v3; // r8

  if ( (*(_DWORD *)(a1 + 12) & 1) != 0 )
  {
    v3 = 4;
  }
  else
  {
    v3 = a3 == 0 ? 2 : 0;
  }
  return NtfsAcquireSharedVcbEx(a1, a2, v3);
}
