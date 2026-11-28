/*
 * XREFs of ClearFlagInterlocked @ 0x1C000CEA0
 * Callers:
 *     NtfsClearSupportedFeatures @ 0x1C0001B80 (NtfsClearSupportedFeatures.c)
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsPerformDismountOnVcbNonpaged @ 0x1C000CD1C (NtfsPerformDismountOnVcbNonpaged.c)
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsReleaseFcbWithPaging @ 0x1C001B590 (NtfsReleaseFcbWithPaging.c)
 *     NtfsTeardownFromLcb @ 0x1C001B8C0 (NtfsTeardownFromLcb.c)
 *     NtfsDeleteEncryptionContext @ 0x1C001BEB4 (NtfsDeleteEncryptionContext.c)
 *     NtfsFreeSnapshotsForFcb @ 0x1C001C0AC (NtfsFreeSnapshotsForFcb.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C00246CC (NtfsRestoreScbSnapshots.c)
 *     NtfsFreeAttributeEntry @ 0x1C0028610 (NtfsFreeAttributeEntry.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029370 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7C4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsUnlockVolumeInternal @ 0x1C002B850 (NtfsUnlockVolumeInternal.c)
 *     NtfsFlushLsnStreamsReal @ 0x1C002C4F0 (NtfsFlushLsnStreamsReal.c)
 *     NtfsVolumeDasdIo @ 0x1C002E958 (NtfsVolumeDasdIo.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E10 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsLockUnlockSystemFilePages @ 0x1C0034834 (NtfsLockUnlockSystemFilePages.c)
 *     NtfsFixDataError @ 0x1C0050688 (NtfsFixDataError.c)
 *     NtfsSetSupportedFeatures @ 0x1C0056010 (NtfsSetSupportedFeatures.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C005667C (NtfsCheckpointForVolumeSnapshot.c)
 *     TxfDecrementBackupAttributeDependencies @ 0x1C0062A08 (TxfDecrementBackupAttributeDependencies.c)
 *     NtfsVerifyVolumeRequest @ 0x1C006B7E8 (NtfsVerifyVolumeRequest.c)
 *     NtfsClearSfioReservation @ 0x1C00C9008 (NtfsClearSfioReservation.c)
 *     NtfsInitializeRemovableDevice @ 0x1C00D0A70 (NtfsInitializeRemovableDevice.c)
 *     NtfsGetDiskProperties @ 0x1C00D0D98 (NtfsGetDiskProperties.c)
 *     NtfsCoherencyFlushAndPurgeCache @ 0x1C00D4EA0 (NtfsCoherencyFlushAndPurgeCache.c)
 *     NtfsCleanupLinkForRemoval @ 0x1C00E2D98 (NtfsCleanupLinkForRemoval.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsStopLogFile @ 0x1C00E4734 (NtfsStopLogFile.c)
 *     NtfsClearRecursiveLcb @ 0x1C00E6584 (NtfsClearRecursiveLcb.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtfsRenameLcb @ 0x1C00E82B8 (NtfsRenameLcb.c)
 *     NtfsFilterVcbForDeletion @ 0x1C00E8440 (NtfsFilterVcbForDeletion.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsPreloadAllocationInternal @ 0x1C00F6998 (NtfsPreloadAllocationInternal.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     FindFirstIndexEntry @ 0x1C00FC190 (FindFirstIndexEntry.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0106C90 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsOverwriteAttr @ 0x1C0116200 (NtfsOverwriteAttr.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C011DF30 (NtfsCreateNonresidentWithValue.c)
 *     AddToIndex @ 0x1C01231A4 (AddToIndex.c)
 *     NtfsSetBasicInfo @ 0x1C01260C0 (NtfsSetBasicInfo.c)
 *     NtfsSetDispositionInfo @ 0x1C0126A00 (NtfsSetDispositionInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsUpdateFileDupInfo @ 0x1C012B970 (NtfsUpdateFileDupInfo.c)
 *     NtfsFullDeleteLcb @ 0x1C01333A0 (NtfsFullDeleteLcb.c)
 *     NtfsDeleteScb @ 0x1C0133CC0 (NtfsDeleteScb.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsSetCompression @ 0x1C01435D4 (NtfsSetCompression.c)
 *     NtfsPurgeCacheSection @ 0x1C0155574 (NtfsPurgeCacheSection.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D850 (NtfsDeleteUsnJournal.c)
 *     NtfsNotifyChangeDirectory @ 0x1C0166B70 (NtfsNotifyChangeDirectory.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0168470 (NtfsSetValidDataLengthInfo.c)
 *     NtfsDeleteVcb @ 0x1C016C7C0 (NtfsDeleteVcb.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsFlushVolume @ 0x1C0177150 (NtfsFlushVolume.c)
 *     NtfsCommonPnp @ 0x1C01793C8 (NtfsCommonPnp.c)
 *     NtfsLockVolumeInternal @ 0x1C017AF94 (NtfsLockVolumeInternal.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01803A8 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUnmarkObjectAsClfsLog @ 0x1C0188348 (TxfUnmarkObjectAsClfsLog.c)
 *     TxfCheckForFloaterDelete @ 0x1C0188F98 (TxfCheckForFloaterDelete.c)
 *     NtfsDeleteCcb @ 0x1C0189070 (NtfsDeleteCcb.c)
 *     TxfDeleteFile @ 0x1C018EE20 (TxfDeleteFile.c)
 *     NtfsInitializeMftZone @ 0x1C01921F8 (NtfsInitializeMftZone.c)
 *     NtfsCreateDefaultTier @ 0x1C01930C4 (NtfsCreateDefaultTier.c)
 *     NtfsScanEntireBitmap @ 0x1C0193454 (NtfsScanEntireBitmap.c)
 *     TxfInitializeTopsStream @ 0x1C019FB6C (TxfInitializeTopsStream.c)
 *     NtfsQueryViewIndex @ 0x1C01A7324 (NtfsQueryViewIndex.c)
 *     NtfsGetNextViewEntry @ 0x1C01A7F98 (NtfsGetNextViewEntry.c)
 *     NtfsInitializeViewIndexSearchKey @ 0x1C01A80B0 (NtfsInitializeViewIndexSearchKey.c)
 *     NtfsUpgradeAttributeDefTable @ 0x1C01A8228 (NtfsUpgradeAttributeDefTable.c)
 *     NtfsOpenSystemFile @ 0x1C01A8B54 (NtfsOpenSystemFile.c)
 *     NtfsMarkHandle @ 0x1C01AD9D4 (NtfsMarkHandle.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C01B4ED8 (NtfsCloseAttributesFromRestart.c)
 *     NtfsSetVcbShortNameCreationFlag @ 0x1C01B5910 (NtfsSetVcbShortNameCreationFlag.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78D0 (NtfsSetupUsnJournal.c)
 *     NtfsUpdateDefaultDataScb @ 0x1C0204BF4 (NtfsUpdateDefaultDataScb.c)
 *     NtfsBackoutFailedLinkRemove @ 0x1C020CC70 (NtfsBackoutFailedLinkRemove.c)
 *     NtfsCompleteLargeAllocation @ 0x1C02182AC (NtfsCompleteLargeAllocation.c)
 *     DeallocateLocalIndexCcb @ 0x1C02249C4 (DeallocateLocalIndexCcb.c)
 *     NtfsFlushFcb @ 0x1C0229348 (NtfsFlushFcb.c)
 *     NtfsDeleteEncryptionContextOnError @ 0x1C022E790 (NtfsDeleteEncryptionContextOnError.c)
 *     NtfsEncryptionFsctl @ 0x1C022E81C (NtfsEncryptionFsctl.c)
 *     NtfsQueryFileLayout @ 0x1C0236A5C (NtfsQueryFileLayout.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0243850 (NtfsSetPersistentVolumeState.c)
 *     NtfsToggleTraceVolume @ 0x1C0246E78 (NtfsToggleTraceVolume.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C02624FC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsClearPrefixHashForTree @ 0x1C026EEB0 (NtfsClearPrefixHashForTree.c)
 *     NtfsCombineLcbs @ 0x1C026EFC4 (NtfsCombineLcbs.c)
 *     NtfsDeleteNormalizedName @ 0x1C026F200 (NtfsDeleteNormalizedName.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C027A234 (TxfMoveAttrToDifferentFile.c)
 *     TxfReadVersion @ 0x1C0285F9C (TxfReadVersion.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0289AA4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C028B6DC (TxfDoSetShortNameWork.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x1C028CE10 (TxfPrepareToRenameDirectoryOnRollback.c)
 *     TxfUndoMoveAttr @ 0x1C029C984 (TxfUndoMoveAttr.c)
 *     NtfsDeleteUsnSpecial @ 0x1C029F5A0 (NtfsDeleteUsnSpecial.c)
 *     NtfsRestartUsnJournalPriv @ 0x1C02A066C (NtfsRestartUsnJournalPriv.c)
 *     NtOfsSetForCryptoOffloadPresenceState @ 0x1C02A0E68 (NtOfsSetForCryptoOffloadPresenceState.c)
 *     NtfsSetFsVolumeObjectIdInfo @ 0x1C02A2900 (NtfsSetFsVolumeObjectIdInfo.c)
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
