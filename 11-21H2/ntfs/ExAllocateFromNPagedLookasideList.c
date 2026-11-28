/*
 * XREFs of ExAllocateFromNPagedLookasideList @ 0x1C000D5A4
 * Callers:
 *     FsLibPrivateInitializeRangeLock @ 0x1C0002890 (FsLibPrivateInitializeRangeLock.c)
 *     FsLibLockRangeExclusive @ 0x1C0004994 (FsLibLockRangeExclusive.c)
 *     FsLibPrivateInsertRangeLockExclusive @ 0x1C0004AC8 (FsLibPrivateInsertRangeLockExclusive.c)
 *     FsLibLockRangeShared @ 0x1C0004C7C (FsLibLockRangeShared.c)
 *     FsLibPrivateInsertRangeLockShared @ 0x1C0004DC0 (FsLibPrivateInsertRangeLockShared.c)
 *     NtfsSendUnusedClustersHint @ 0x1C000D028 (NtfsSendUnusedClustersHint.c)
 *     NtfsAsyncCachedReadRequest @ 0x1C0012E88 (NtfsAsyncCachedReadRequest.c)
 *     NtfsAddNtfsMcbEntry @ 0x1C001DDB0 (NtfsAddNtfsMcbEntry.c)
 *     NtfsAllocateSmallMarkUnusedContext @ 0x1C002AA5C (NtfsAllocateSmallMarkUnusedContext.c)
 *     TxfCreateTxfFoForDefaultReader @ 0x1C003183C (TxfCreateTxfFoForDefaultReader.c)
 *     NtfsBuildAlignedMdl @ 0x1C004C63C (NtfsBuildAlignedMdl.c)
 *     NtfsGrowMcbArray @ 0x1C0054544 (NtfsGrowMcbArray.c)
 *     NtfsInsertNewRange @ 0x1C005480C (NtfsInsertNewRange.c)
 *     TxfFsctlCreateMiniversion @ 0x1C0061238 (TxfFsctlCreateMiniversion.c)
 *     TxfAlreadyWroteClr @ 0x1C0066768 (TxfAlreadyWroteClr.c)
 *     NtfsGetReparsePointValue @ 0x1C00D2C5C (NtfsGetReparsePointValue.c)
 *     NtfsCreateLcb @ 0x1C00D50C0 (NtfsCreateLcb.c)
 *     NtfsSetFileObject @ 0x1C00DEC90 (NtfsSetFileObject.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 *     NtfsAddScbToFspClose @ 0x1C00FD0A4 (NtfsAddScbToFspClose.c)
 *     NtfsWriteFcbUsnRecordToJournal @ 0x1C01012B8 (NtfsWriteFcbUsnRecordToJournal.c)
 *     NtfsCommonFlushBuffers @ 0x1C01159E4 (NtfsCommonFlushBuffers.c)
 *     NtfsReferenceMftView @ 0x1C0127F8C (NtfsReferenceMftView.c)
 *     TxfCreateTxfFcb @ 0x1C0128BD0 (TxfCreateTxfFcb.c)
 *     NtfsCreateScb @ 0x1C01292B0 (NtfsCreateScb.c)
 *     NtfsCreateNonresidentWithValue @ 0x1C01350BC (NtfsCreateNonresidentWithValue.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsGetDelayedAllocation @ 0x1C01558DC (NtfsGetDelayedAllocation.c)
 *     NtfsAllocateDeallocatedClusters @ 0x1C015690C (NtfsAllocateDeallocatedClusters.c)
 *     NtfsOffloadRead @ 0x1C015A1D8 (NtfsOffloadRead.c)
 *     NtfsFileLevelTrim @ 0x1C01655A8 (NtfsFileLevelTrim.c)
 *     NtfsTagFileForStorageNotification @ 0x1C01674C8 (NtfsTagFileForStorageNotification.c)
 *     TxfTransWriteLogArray @ 0x1C016C1F0 (TxfTransWriteLogArray.c)
 *     TxfMakeTxfFcbLarge @ 0x1C016E564 (TxfMakeTxfFcbLarge.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x1C016E5C4 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfDeleteFile @ 0x1C017E1A0 (TxfDeleteFile.c)
 *     TxfCreateTxfFo @ 0x1C017ED28 (TxfCreateTxfFo.c)
 *     TxfCreateTxfVscb @ 0x1C017EF18 (TxfCreateTxfVscb.c)
 *     TxfLoadVscbFileSizes @ 0x1C017F1DC (TxfLoadVscbFileSizes.c)
 *     NtfsCreateRootFcb @ 0x1C018FDB8 (NtfsCreateRootFcb.c)
 *     NtfsCreateNonpagedFcb @ 0x1C0190024 (NtfsCreateNonpagedFcb.c)
 *     TxfTransAllocate @ 0x1C01937D0 (TxfTransAllocate.c)
 *     NtfsCreatePrerestartScb @ 0x1C01A18D0 (NtfsCreatePrerestartScb.c)
 *     TxfSearchAddTxfFcbCleanupList @ 0x1C01A8344 (TxfSearchAddTxfFcbCleanupList.c)
 *     NtfsCreateCcb @ 0x1C01AB690 (NtfsCreateCcb.c)
 *     NtfsBlockMftRecordAllocation @ 0x1C01FC444 (NtfsBlockMftRecordAllocation.c)
 *     NtfsSetTPMap @ 0x1C01FDE90 (NtfsSetTPMap.c)
 *     NtfsZeroDaxRangeInternal @ 0x1C0202A8C (NtfsZeroDaxRangeInternal.c)
 *     AllocateLocalIndexCcb @ 0x1C021B0D8 (AllocateLocalIndexCcb.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C02206A8 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsCreateOffloadIoContext @ 0x1C0224970 (NtfsCreateOffloadIoContext.c)
 *     NtfsOffloadWrite @ 0x1C022A14C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C022B9C0 (NtfsQueryBadRanges.c)
 *     TxfChargeQuotaToTxfFcb @ 0x1C026A0E0 (TxfChargeQuotaToTxfFcb.c)
 *     TxfCreateBackupFile @ 0x1C026A9C8 (TxfCreateBackupFile.c)
 *     TxfInitializeTxfQuotaControlBlock @ 0x1C026C4BC (TxfInitializeTxfQuotaControlBlock.c)
 *     TxfPushNewTxfVscbQuotaInfo @ 0x1C026DEDC (TxfPushNewTxfVscbQuotaInfo.c)
 *     TxfSetAttrSize @ 0x1C026E500 (TxfSetAttrSize.c)
 *     TxfInsertNewTopsRange @ 0x1C0277C74 (TxfInsertNewTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C027C5E0 (TxfDoAddRemoveNameWork.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C02810B8 (TxfRebuildTxfStructuresForRecovery.c)
 *     TxfRebuildWriteFileIsolationDuringRecovery @ 0x1C028141C (TxfRebuildWriteFileIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C0282330 (TxfRedoCreateBackupFile.c)
 *     TxfSetSavepoint @ 0x1C0289AB0 (TxfSetSavepoint.c)
 *     TxfTransDoNextUndo @ 0x1C028A7D4 (TxfTransDoNextUndo.c)
 *     TxfUndoCreateBackupFile @ 0x1C028E7C0 (TxfUndoCreateBackupFile.c)
 *     GetKeyBlobBufferEx @ 0x1C0295C68 (GetKeyBlobBufferEx.c)
 *     EfsOpenFile @ 0x1C0297980 (EfsOpenFile.c)
 *     EfsRefreshCache @ 0x1C029C680 (EfsRefreshCache.c)
 *     FsLibAppendExtent @ 0x1C02A0694 (FsLibAppendExtent.c)
 *     FsLibGroupSubExtentsByDanglingMdl @ 0x1C02A0CCC (FsLibGroupSubExtentsByDanglingMdl.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 */

PVOID __stdcall ExAllocateFromNPagedLookasideList(PNPAGED_LOOKASIDE_LIST Lookaside)
{
  PVOID result; // rax

  ++Lookaside->L.TotalAllocates;
  result = ExpInterlockedPopEntrySList(&Lookaside->L.ListHead);
  if ( !result )
  {
    ++Lookaside->L.AllocateMisses;
    return (PVOID)((__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD))Lookaside->L.AllocateEx)(
                    (unsigned int)Lookaside->L.Type,
                    Lookaside->L.Size,
                    Lookaside->L.Tag);
  }
  return result;
}
