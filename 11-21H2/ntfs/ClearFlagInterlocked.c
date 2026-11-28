/*
 * XREFs of ClearFlagInterlocked @ 0x1C00083C0
 * Callers:
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C0007780 (NtfsRestoreScbSnapshots.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C0013C40 (NtfsReleaseFcbWithPaging.c)
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 *     NtfsTeardownFromLcb @ 0x1C001AA90 (NtfsTeardownFromLcb.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001B02C (NtfsFreeSnapshotsForFcb.c)
 *     NtfsDeleteEncryptionContext @ 0x1C001B288 (NtfsDeleteEncryptionContext.c)
 *     NtfsFreeAttributeEntry @ 0x1C002782C (NtfsFreeAttributeEntry.c)
 *     NtfsPerformDismountOnVcbNonpaged @ 0x1C00287C8 (NtfsPerformDismountOnVcbNonpaged.c)
 *     NtfsClearSupportedFeatures @ 0x1C00298C4 (NtfsClearSupportedFeatures.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029CB0 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsUnlockVolumeInternal @ 0x1C002C5D4 (NtfsUnlockVolumeInternal.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002CF24 (NtfsFlushLsnStreamsReal.c)
 *     NtfsVolumeDasdIo @ 0x1C00307B8 (NtfsVolumeDasdIo.c)
 *     NtfsSetSupportedFeatures @ 0x1C0031D30 (NtfsSetSupportedFeatures.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0031E20 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsLockUnlockSystemFilePages @ 0x1C0034FB0 (NtfsLockUnlockSystemFilePages.c)
 *     NtfsFixDataError @ 0x1C004DA54 (NtfsFixDataError.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0053BA0 (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfDecrementBackupAttributeDependencies @ 0x1C005F698 (TxfDecrementBackupAttributeDependencies.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0068588 (NtfsVerifyVolumeRequest.c)
 *     NtfsClearSfioReservation @ 0x1C00C55F4 (NtfsClearSfioReservation.c)
 *     NtfsGetDiskProperties @ 0x1C00CF388 (NtfsGetDiskProperties.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00D8340 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     AddToIndex @ 0x1C00E493C (AddToIndex.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 *     FindFirstIndexEntry @ 0x1C00EEDB0 (FindFirstIndexEntry.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00FD2B0 (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsRenameLcb @ 0x1C0100710 (NtfsRenameLcb.c)
 *     NtfsClearRecursiveLcb @ 0x1C0100BA4 (NtfsClearRecursiveLcb.c)
 *     NtfsRenameToPrivateDir @ 0x1C0105E90 (NtfsRenameToPrivateDir.c)
 *     NtfsSetCompression @ 0x1C010F7D0 (NtfsSetCompression.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C011D29C (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsDeleteScb @ 0x1C0126830 (NtfsDeleteScb.c)
 *     NtfsFullDeleteLcb @ 0x1C01273B0 (NtfsFullDeleteLcb.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C01350BC (NtfsCreateNonresidentWithValue.c)
 *     NtfsSetBasicInfo @ 0x1C013550C (NtfsSetBasicInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C0135E18 (NtfsSetDispositionInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateFileDupInfo @ 0x1C0139778 (NtfsUpdateFileDupInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsPreloadAllocationInternal @ 0x1C01432D8 (NtfsPreloadAllocationInternal.c)
 *     NtfsOverwriteAttr @ 0x1C01482D8 (NtfsOverwriteAttr.c)
 *     NtfsNotifyChangeDirectory @ 0x1C0153798 (NtfsNotifyChangeDirectory.c)
 *     NtfsPurgeCacheSection @ 0x1C01554CC (NtfsPurgeCacheSection.c)
 *     NtfsFilterVcbForDeletion @ 0x1C0156370 (NtfsFilterVcbForDeletion.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C01566B4 (NtfsSetValidDataLengthInfo.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsStopLogFile @ 0x1C0159784 (NtfsStopLogFile.c)
 *     NtfsDeleteVcb @ 0x1C015C698 (NtfsDeleteVcb.c)
 *     NtfsInitializeRemovableDevice @ 0x1C015EBC8 (NtfsInitializeRemovableDevice.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     NtfsCommonPnp @ 0x1C016A024 (NtfsCommonPnp.c)
 *     NtfsLockVolumeInternal @ 0x1C01705A0 (NtfsLockVolumeInternal.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01763F0 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfDeleteFile @ 0x1C017E1A0 (TxfDeleteFile.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C01860E4 (TxfUnmarkObjectAsClfsLog.c)
 *     NtfsDeleteCcb @ 0x1C01867B0 (NtfsDeleteCcb.c)
 *     TxfCheckForFloaterDelete @ 0x1C01868C4 (TxfCheckForFloaterDelete.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     NtfsInitializeMftZone @ 0x1C0193B04 (NtfsInitializeMftZone.c)
 *     NtfsScanEntireBitmap @ 0x1C0193F10 (NtfsScanEntireBitmap.c)
 *     NtfsCreateDefaultTier @ 0x1C0195938 (NtfsCreateDefaultTier.c)
 *     NtfsQueryViewIndex @ 0x1C019FC24 (NtfsQueryViewIndex.c)
 *     NtfsGetNextViewEntry @ 0x1C01A0870 (NtfsGetNextViewEntry.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C01A0988 (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C01A0B00 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsOpenSystemFile @ 0x1C01A1430 (NtfsOpenSystemFile.c)
 *     NtfsMarkHandle @ 0x1C01A5F08 (NtfsMarkHandle.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01AC244 (NtfsCloseAttributesFromRestart.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C01ACBEC (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B7F6C (NtfsDeleteUsnJournal.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C01FB478 (NtfsUpdateDefaultDataScb.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C0203530 (NtfsBackoutFailedLinkRemove.c)
 *     NtfsCompleteLargeAllocation @ 0x1C020E9B8 (NtfsCompleteLargeAllocation.c)
 *     DeallocateLocalIndexCcb @ 0x1C021B12C (DeallocateLocalIndexCcb.c)
 *     NtfsFlushFcb @ 0x1C021FC5C (NtfsFlushFcb.c)
 *     NtfsDeleteEncryptionContextOnError @ 0x1C0225350 (NtfsDeleteEncryptionContextOnError.c)
 *     NtfsEncryptionFsctl @ 0x1C02253DC (NtfsEncryptionFsctl.c)
 *     NtfsQueryFileLayout @ 0x1C022DA88 (NtfsQueryFileLayout.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C023A6B8 (NtfsSetPersistentVolumeState.c)
 *     NtfsToggleTraceVolume @ 0x1C023DBA4 (NtfsToggleTraceVolume.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C025A758 (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsClearPrefixHashForTree @ 0x1C02657E8 (NtfsClearPrefixHashForTree.c)
 *     NtfsCombineLcbs @ 0x1C02658FC (NtfsCombineLcbs.c)
 *     NtfsDeleteNormalizedName @ 0x1C0265B38 (NtfsDeleteNormalizedName.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 *     TxfReadVersion @ 0x1C0278B5C (TxfReadVersion.c)
 *     TxfDoAddRemoveNameWork @ 0x1C027C5E0 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C027E138 (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C027F7D0 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfUndoMoveAttr @ 0x1C028F184 (TxfUndoMoveAttr.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0291C70 (NtfsDeleteUsnSpecial.c)
 *     NtfsRestartUsnJournalPriv @ 0x1C0292CF0 (NtfsRestartUsnJournalPriv.c)
 *     NtOfsSetForCryptoOffloadPresenceState @ 0x1C029357C (NtOfsSetForCryptoOffloadPresenceState.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C0294E30 (NtfsSetFsVolumeObjectIdInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ClearFlagInterlocked(_DWORD *a1, int a2)
{
  __int64 result; // rax
  int v3; // edx
  int v4; // ett

  result = (unsigned int)*a1;
  if ( ((unsigned int)result & a2) != 0 )
  {
    v3 = ~a2;
    _m_prefetchw(a1);
    LODWORD(result) = *a1;
    do
    {
      v4 = result;
      result = (unsigned int)_InterlockedCompareExchange(a1, v3 & result, result);
    }
    while ( v4 != (_DWORD)result );
  }
  return result;
}
