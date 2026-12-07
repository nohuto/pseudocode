/*
 * XREFs of NtfsPurgeFileRecordCache
 * Callers:
 *     NtfsAbortTransaction
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcbEx
 *     NtfsCheckpointAllVolumesWorker
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCleanLogFileMetadata
 *     NtfsCommonDeviceControl
 *     NtfsCommonPnp
 *     NtfsCommonVolumeOpen
 *     NtfsCompleteLargeAllocation
 *     NtfsCreateOrGetObjectId
 *     NtfsDefragFileInternal
 *     NtfsDeleteUsnSpecial
 *     NtfsDismountVolume
 *     NtfsEncryptDecryptOnline
 *     NtfsEncryptionKeyCtlWalker
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushLsnStreamsWorker
 *     NtfsFlushStreamThroughCache
 *     NtfsFlushUserStream
 *     NtfsFlushVolume
 *     NtfsForEachVcb
 *     NtfsIoCallSelf
 *     NtfsIoCallSelfFsCtrl
 *     NtfsIterateMft
 *     NtfsLockVolumeInternal
 *     NtfsMountVolume
 *     NtfsOffloadUpdateScb
 *     NtfsOffloadWrite
 *     NtfsPerformDismountOnVcb
 *     NtfsPostProcessEncryptedCreate
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPrepareComplexBuffers
 *     NtfsPreRequestProcessingExtend
 *     NtfsQueryGlobalCorruptionStateWorker
 *     NtfsReleaseAllResources
 *     NtfsRepairObjectId
 *     NtfsReserveClusters
 *     NtfsSendBypassQueryFsctl
 *     NtfsSetObjectIdExtendedInfoInternal
 *     NtfsShutdownVolume
 *     NtfsSpotVerifyExpiryWorker
 *     NtfsTrimUsnJournal
 *     NtfsUpdateCorruptionHandlingVolumeSetting
 *     NtfsUpdateDeleteNotificationVolumeSetting
 *     NtfsUpdateLockSystemFilePagesVolumeSetting
 *     NtfsUpdateShortNameCreationVolumeSetting
 *     NtfsUpdateTrimLimitsVolumeSetting
 *     NtfsUpdateVcbStateToReloadClusters
 *     NtfsZeroData
 *     NtfsZeroDaxRange
 *     NtfsZeroRangeInStream
 *     TxfActOnFile
 *     TxfAddLogContainerForLFFInRecovery
 *     TxfAdvanceBaseLsn
 *     TxfCleanTxfDir
 *     TxfClearDir
 *     TxfCloseHandlesForTransaction
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateKtmResourceManagerObject
 *     TxfDeleteLinks
 *     TxfExtendTopsStream
 *     TxfFlushToLsn
 *     TxfFreezeRmForSnapshot
 *     TxfFsctlModifyRm
 *     TxfFsctlQueryRmInformation
 *     TxfFsctlRollforwardRedo
 *     TxfFsctlRollforwardUndo
 *     TxfFsctlSavepoint
 *     TxfHandleLogFileFull
 *     TxfInitializeTxfDir
 *     TxfInitializeVolume
 *     TxfIoCreateFile
 *     TxfMakeRmLive
 *     TxfMarkObjectAsClfsLog
 *     TxfOpenByNameInParentWithHandle
 *     TxfProcessCancelList
 *     TxfProcessRedoCancelRecord
 *     TxfRedoCreateAttr
 *     TxfRedoCreateNewFile
 *     TxfRedoMoveAttr
 *     TxfRedoUndoFileRename
 *     TxfResetRm
 *     TxfRollbackToSavepoint
 *     TxfRollforwardRedo
 *     TxfRollforwardUndo
 *     TxfScavengeTxfIds
 *     TxfSetAttrSize
 *     TxfShutdownRm
 *     TxfShutdownVolumeNoRaise
 *     TxfStartRm
 *     TxfTransCleanupOnTransEnd
 *     TxfTransDoNextRedo
 *     TxfTransDoNextUndo
 *     TxfTransMgrAbort
 *     TxfTransMgrCheckpoint
 *     TxfTransMgrPrepareCommit
 *     TxfTransMgrRebuildIsolation
 *     TxfTransSetAttrSizes
 *     TxfTransSwitchLoggingMode
 *     TxfTransWriteLogArray
 *     TxfTryAbortTransaction
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteUsnRecordsAtCommit
 *     TxfWriteUsnRecordsAtCommitHelper
 *     UndoPass
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsPurgeFileRecordCache(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // eax
  void *v4; // rcx

  for ( result = *(unsigned int *)(a1 + 288); (_DWORD)result; result = *(unsigned int *)(a1 + 288) )
  {
    v3 = result - 1;
    *(_DWORD *)(a1 + 288) = v3;
    v4 = *(void **)(a1 + 16 * (v3 + 19LL));
    if ( v4 )
    {
      CcUnpinData(v4);
      *(_QWORD *)(a1 + 16 * (*(unsigned int *)(a1 + 288) + 19LL)) = 0LL;
    }
  }
  return result;
}
