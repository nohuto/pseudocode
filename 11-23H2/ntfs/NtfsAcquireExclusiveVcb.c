/*
 * XREFs of NtfsAcquireExclusiveVcb @ 0x1C016E35C
 * Callers:
 *     NtfsMarkUnusedContextPostTrimProcessing @ 0x1C0002BD0 (NtfsMarkUnusedContextPostTrimProcessing.c)
 *     NtfsUnlockVolumeInternal @ 0x1C002B860 (NtfsUnlockVolumeInternal.c)
 *     NtfsVolumeDasdIo @ 0x1C002E968 (NtfsVolumeDasdIo.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00566BC (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C0059520 (NtfsRepairObjectId.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C0065468 (NtfsAcquireExclusiveVcbMounted.c)
 *     NtfsVerifyVolumeRequest @ 0x1C006B828 (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D910 (NtfsDeleteUsnJournal.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E4C (NtfsCommonVolumeOpen.c)
 *     NtfsInitializeDevice @ 0x1C016E480 (NtfsInitializeDevice.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C016E8B0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 *     NtfsFsdPnp @ 0x1C0179150 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C0179398 (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x1C0179E04 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C017AB64 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017AF64 (NtfsLockVolumeInternal.c)
 *     TxfShutdownVolume @ 0x1C017BAD8 (TxfShutdownVolume.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x1C017C78C (NtfsFlushLsnStreamsOnLogTooFull.c)
 *     NtfsAcquireAllFiles @ 0x1C0183778 (NtfsAcquireAllFiles.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01873D0 (NtfsCommonSetVolumeInfo.c)
 *     TxfStartRm @ 0x1C01981E0 (TxfStartRm.c)
 *     TxfInitializeVolume @ 0x1C019E800 (TxfInitializeVolume.c)
 *     TxfShutdownRm @ 0x1C01C3DA4 (TxfShutdownRm.c)
 *     NtfsDefragFileInternal @ 0x1C021B728 (NtfsDefragFileInternal.c)
 *     NtfsPerformHotFix @ 0x1C0221180 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C022DC74 (NtfsCreateUsnJournal.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C023D1DC (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0243650 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0243CE8 (NtfsSetShortNameBehavior.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0246E80 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCleanLogFileMetadata @ 0x1C024D418 (NtfsCleanLogFileMetadata.c)
 *     NtfsRepairQuotaIndex @ 0x1C0254710 (NtfsRepairQuotaIndex.c)
 *     NtfsShutdownVolume @ 0x1C026B124 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C026B368 (TxfShutdownVolumeNoRaise.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C027EAE4 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlTransactionActive @ 0x1C02803C8 (TxfFsctlTransactionActive.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0289434 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoSetShortNameWork @ 0x1C028B4DC (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateBackupFile @ 0x1C028F728 (TxfRedoCreateBackupFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0293B60 (TxfRedoUndoFileRename.c)
 *     NtfsDeleteUsnSpecial @ 0x1C029F3A0 (NtfsDeleteUsnSpecial.c)
 *     NtfsRestartUsnJournalPriv @ 0x1C02A04CC (NtfsRestartUsnJournalPriv.c)
 *     NtfsRestartUsnJournalWorker @ 0x1C02A07B0 (NtfsRestartUsnJournalWorker.c)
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
