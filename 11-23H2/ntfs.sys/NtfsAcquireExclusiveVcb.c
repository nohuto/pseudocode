/*
 * XREFs of NtfsAcquireExclusiveVcb
 * Callers:
 *     NtfsAcquireAllFiles
 *     NtfsAcquireExclusiveVcbMounted
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCleanLogFileMetadata
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonFlushBuffers
 *     NtfsCommonPnp
 *     NtfsCommonQueryInformation
 *     NtfsCommonSetInformation
 *     NtfsCommonSetVolumeInfo
 *     NtfsCommonVolumeOpen
 *     NtfsCreateUsnJournal
 *     NtfsDefragFileInternal
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsDismountVolume
 *     NtfsFillVcbVolumeGuid
 *     NtfsFlushLsnStreamsOnLogTooFull
 *     NtfsFlushVolume
 *     NtfsForEachVcb
 *     NtfsFsdPnp
 *     NtfsInitializeDevice
 *     NtfsLockVolume
 *     NtfsLockVolumeInternal
 *     NtfsMarkUnusedContextPostTrimProcessing
 *     NtfsPerformHotFix
 *     NtfsRepairObjectId
 *     NtfsRepairQuotaIndex
 *     NtfsResetVolsnapBehaviorForVolume
 *     NtfsRestartUsnJournalPriv
 *     NtfsRestartUsnJournalWorker
 *     NtfsSetPersistentVolumeState
 *     NtfsSetShortNameBehavior
 *     NtfsShutdownVolume
 *     NtfsUnlockVolumeInternal
 *     NtfsUsnTrackModifiedRanges
 *     NtfsVerifyVolumeRequest
 *     NtfsVolumeDasdIo
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck
 *     TxfDoSetShortNameWork
 *     TxfFsctlListTransLockedFiles
 *     TxfFsctlTransactionActive
 *     TxfInitializeVolume
 *     TxfRedoCreateBackupFile
 *     TxfRedoUndoFileRename
 *     TxfShutdownRm
 *     TxfShutdownVolume
 *     TxfShutdownVolumeNoRaise
 *     TxfStartRm
 * Callees:
 *     NtfsPurgeFileRecordCache
 *     NtfsRaiseStatusInternal
 */

char __fastcall NtfsAcquireExclusiveVcb(__int64 a1, __int64 a2, char a3)
{
  ULONGLONG UnbiasedInterruptTime; // r14

  NtfsPurgeFileRecordCache(a1);
  UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
  if ( ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 2160), *(_BYTE *)(a1 + 12) & 1) )
  {
    if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2160)) == 1 )
    {
      *(_QWORD *)(a2 + 2264) = UnbiasedInterruptTime;
      *(_QWORD *)(a2 + 2272) = KeQueryUnbiasedInterruptTime();
    }
    return 1;
  }
  else
  {
    if ( a3 )
    {
      NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 1901635LL);
    }
    return 0;
  }
}
