/*
 * XREFs of NtfsAcquireExclusiveVcb @ 0x1C016E38C
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0002BD0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsUnlockVolumeInternal @ 0x1C002B850 (NtfsUnlockVolumeInternal.c)
 *     NtfsVolumeDasdIo @ 0x1C002E958 (NtfsVolumeDasdIo.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C005667C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C00594E0 (NtfsRepairObjectId.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C0065428 (NtfsAcquireExclusiveVcbMounted.c)
 *     NtfsVerifyVolumeRequest @ 0x1C006B7E8 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D850 (NtfsDeleteUsnJournal.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E5C (NtfsCommonVolumeOpen.c)
 *     NtfsInitializeDevice @ 0x1C016E4B0 (NtfsInitializeDevice.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C016E8E0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsFlushVolume @ 0x1C0177150 (NtfsFlushVolume.c)
 *     NtfsFsdPnp @ 0x1C0179180 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C01793C8 (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x1C0179E34 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C017AB94 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017AF94 (NtfsLockVolumeInternal.c)
 *     TxfShutdownVolume @ 0x1C017BB08 (TxfShutdownVolume.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x1C017C7BC (NtfsFlushLsnStreamsOnLogTooFull.c)
 *     NtfsAcquireAllFiles @ 0x1C01837A8 (NtfsAcquireAllFiles.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0187400 (NtfsCommonSetVolumeInfo.c)
 *     TxfStartRm @ 0x1C0198210 (TxfStartRm.c)
 *     TxfInitializeVolume @ 0x1C019E830 (TxfInitializeVolume.c)
 *     TxfShutdownRm @ 0x1C01C3DD4 (TxfShutdownRm.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C022DE74 (NtfsCreateUsnJournal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C023D3DC (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0243850 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0243EE8 (NtfsSetShortNameBehavior.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0247080 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCleanLogFileMetadata @ 0x1C024D618 (NtfsCleanLogFileMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1C0254910 (NtfsRepairQuotaIndex.c)
 *     NtfsShutdownVolume @ 0x1C026B324 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C026B568 (TxfShutdownVolumeNoRaise.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C027ECE4 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlTransactionActive @ 0x1C02805C8 (TxfFsctlTransactionActive.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0289634 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C028B6DC (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateBackupFile @ 0x1C028F928 (TxfRedoCreateBackupFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0293D60 (TxfRedoUndoFileRename.c)
 *     NtfsDeleteUsnSpecial @ 0x1C029F5A0 (NtfsDeleteUsnSpecial.c)
 *     NtfsRestartUsnJournalPriv @ 0x1C02A066C (NtfsRestartUsnJournalPriv.c)
 *     NtfsRestartUsnJournalWorker @ 0x1C02A0950 (NtfsRestartUsnJournalWorker.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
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
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1901635LL);
    return 0;
  }
}
