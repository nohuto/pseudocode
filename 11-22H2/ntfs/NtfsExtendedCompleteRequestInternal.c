/*
 * XREFs of NtfsExtendedCompleteRequestInternal @ 0x1C000B230
 * Callers:
 *     NtfsSetInformationOplockComplete @ 0x1C0001AE0 (NtfsSetInformationOplockComplete.c)
 *     NtfsCommonRead @ 0x1C0007650 (NtfsCommonRead.c)
 *     NtfsFsdRead @ 0x1C0009C90 (NtfsFsdRead.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsAddToWorkqueInternal @ 0x1C000D42C (NtfsAddToWorkqueInternal.c)
 *     NtfsFsdWrite @ 0x1C000FE10 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsNonCachedIo @ 0x1C0017020 (NtfsNonCachedIo.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsFspDispatch @ 0x1C00269F0 (NtfsFspDispatch.c)
 *     NtfsCompleteReadRequest @ 0x1C0029178 (NtfsCompleteReadRequest.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002A3D0 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsCommonReadOnNewStack @ 0x1C002FD10 (NtfsCommonReadOnNewStack.c)
 *     NtfsPagingFileIo @ 0x1C0036B90 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C005146C (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C00558C0 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0055B00 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsRepairObjectId @ 0x1C00594E0 (NtfsRepairObjectId.c)
 *     NtfsGetRepairState @ 0x1C005B150 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C005B42C (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C005D11C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C005E434 (NtfsWaitForRepair.c)
 *     NtfsCancelDeleteUsnJournal @ 0x1C006A660 (NtfsCancelDeleteUsnJournal.c)
 *     NtfsCancelReadUsnJournal @ 0x1C006A740 (NtfsCancelReadUsnJournal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C006B7E8 (NtfsVerifyVolumeRequest.c)
 *     NtfsAddToNewThread @ 0x1C006C1D8 (NtfsAddToNewThread.c)
 *     NtfsCancelOverflowRequest @ 0x1C006C370 (NtfsCancelOverflowRequest.c)
 *     NtfsCommonLockControl @ 0x1C00CA2DC (NtfsCommonLockControl.c)
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsZeroRange @ 0x1C00CCF80 (NtfsZeroRange.c)
 *     NtfsOffloadRead @ 0x1C00CED60 (NtfsOffloadRead.c)
 *     NtfsFsdDeviceControl @ 0x1C00D16B0 (NtfsFsdDeviceControl.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsFsdCleanup @ 0x1C00D8AF0 (NtfsFsdCleanup.c)
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsFsdCreate @ 0x1C00D9EB0 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00DA4D0 (NtfsFsdDispatchSwitch.c)
 *     NtfsFsdClose @ 0x1C00DAC90 (NtfsFsdClose.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00E614C (NtfsWriteUsnCloseRecord.c)
 *     NtfsPerformDismountOnVcb @ 0x1C00E6884 (NtfsPerformDismountOnVcb.c)
 *     NtOfsPostNewLength @ 0x1C00F16F8 (NtOfsPostNewLength.c)
 *     NtfsReadUsnJournal @ 0x1C00F195C (NtfsReadUsnJournal.c)
 *     NtfsGetReparsePoint @ 0x1C00F2E08 (NtfsGetReparsePoint.c)
 *     NtfsCommonQueryEa @ 0x1C00F4530 (NtfsCommonQueryEa.c)
 *     NtfsCommonFileSystemControl @ 0x1C00F4F44 (NtfsCommonFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00F51A4 (NtfsUserFsRequest.c)
 *     NtfsOplockRequest @ 0x1C00F5954 (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C00F60E0 (NtfsReadFileUsnData.c)
 *     NtfsGetRetrievalPointers @ 0x1C00F6C24 (NtfsGetRetrievalPointers.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00F7C70 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonDirectoryControl @ 0x1C00F8530 (NtfsCommonDirectoryControl.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 *     NtfsFspCloseInternal @ 0x1C0131FC0 (NtfsFspCloseInternal.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     NtfsCompleteCleanupRequest @ 0x1C01366A0 (NtfsCompleteCleanupRequest.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsGetCompression @ 0x1C013CBB0 (NtfsGetCompression.c)
 *     NtfsPrefetchFile @ 0x1C013EB70 (NtfsPrefetchFile.c)
 *     NtfsSetReparsePoint @ 0x1C013F988 (NtfsSetReparsePoint.c)
 *     NtfsSetSparse @ 0x1C01415DC (NtfsSetSparse.c)
 *     NtfsGetObjectId @ 0x1C0142510 (NtfsGetObjectId.c)
 *     NtfsDeleteObjectId @ 0x1C0142670 (NtfsDeleteObjectId.c)
 *     NtfsSetCompression @ 0x1C01435D4 (NtfsSetCompression.c)
 *     NtfsCreateOrGetObjectId @ 0x1C014544C (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0146650 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCommonSetEa @ 0x1C0148FA0 (NtfsCommonSetEa.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D850 (NtfsDeleteUsnJournal.c)
 *     NtfsIsVolumeMounted @ 0x1C0161D44 (NtfsIsVolumeMounted.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E5C (NtfsCommonVolumeOpen.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C0163378 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsQueryUsnJournal @ 0x1C0163A54 (NtfsQueryUsnJournal.c)
 *     NtfsSetPurgeFailureMode @ 0x1C0163FE8 (NtfsSetPurgeFailureMode.c)
 *     NtfsQueryAllocatedRanges @ 0x1C01645F0 (NtfsQueryAllocatedRanges.c)
 *     NtfsCommonCreateOnNewStack @ 0x1C01664B0 (NtfsCommonCreateOnNewStack.c)
 *     NtfsQueryFileRegions @ 0x1C0166654 (NtfsQueryFileRegions.c)
 *     NtfsNotifyChangeDirectory @ 0x1C0166B70 (NtfsNotifyChangeDirectory.c)
 *     NtfsGetVolumeData @ 0x1C016A420 (NtfsGetVolumeData.c)
 *     NtfsOplockComplete @ 0x1C016B070 (NtfsOplockComplete.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C016B180 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsFileLevelTrim @ 0x1C017481C (NtfsFileLevelTrim.c)
 *     NtfsSendFileTypeNotification @ 0x1C0176268 (NtfsSendFileTypeNotification.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0176B24 (NtfsGetRetrievalPointerBase.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0176E2C (NtfsQueryRetrievalPointers.c)
 *     NtfsCorruptionHandling @ 0x1C01780C0 (NtfsCorruptionHandling.c)
 *     NtfsFsdPnp @ 0x1C0179180 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C01793C8 (NtfsCommonPnp.c)
 *     NtfsUnlockVolume @ 0x1C0179D50 (NtfsUnlockVolume.c)
 *     NtfsDismountVolume @ 0x1C0179E34 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C017AB94 (NtfsLockVolume.c)
 *     NtfsGetStatistics @ 0x1C017CB78 (NtfsGetStatistics.c)
 *     TxfTransMgrPrepareCommit @ 0x1C017DA0C (TxfTransMgrPrepareCommit.c)
 *     NtfsTryOpenFcb @ 0x1C0181538 (NtfsTryOpenFcb.c)
 *     TxfFsctl @ 0x1C0183A60 (TxfFsctl.c)
 *     NtfsCommonDispatchOnNewStack @ 0x1C0186E7C (NtfsCommonDispatchOnNewStack.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0187400 (NtfsCommonSetVolumeInfo.c)
 *     NtfsSetExtendedDasdIo @ 0x1C018884C (NtfsSetExtendedDasdIo.c)
 *     NtfsIsVolumeDirty @ 0x1C018954C (NtfsIsVolumeDirty.c)
 *     NtfsCommonCleanupOnNewStack @ 0x1C0189FFC (NtfsCommonCleanupOnNewStack.c)
 *     NtfsQueryViewIndex @ 0x1C01A7324 (NtfsQueryViewIndex.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C01A9580 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsMarkHandle @ 0x1C01AD9D4 (NtfsMarkHandle.c)
 *     NtfsSpecialDispatch @ 0x1C01AFA60 (NtfsSpecialDispatch.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01BACC0 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01C2664 (NtfsQueryPersistentVolumeState.c)
 *     NtfsSetBootloaderAccessed @ 0x1C01C37F0 (NtfsSetBootloaderAccessed.c)
 *     NtfsGetMftRecord @ 0x1C01DD2B4 (NtfsGetMftRecord.c)
 *     NtfsGetVolumeBitmap @ 0x1C01DD9E4 (NtfsGetVolumeBitmap.c)
 *     NtfsIterateMft @ 0x1C01DEF0E (NtfsIterateMft.c)
 *     NtfsIssueBypassIo @ 0x1C0209DF0 (NtfsIssueBypassIo.c)
 *     NtfsManageBypassIo @ 0x1C020A4FC (NtfsManageBypassIo.c)
 *     NtfsCompleteMdl @ 0x1C020ADE4 (NtfsCompleteMdl.c)
 *     NtfsCompleteCreateRequest @ 0x1C0218164 (NtfsCompleteCreateRequest.c)
 *     NtfsCommonDeviceControl @ 0x1C021A650 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFile @ 0x1C021B1BC (NtfsDefragFile.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C02236F8 (NtfsReadFromPlex.c)
 *     NtfsCommonSetInformationOnNewStack @ 0x1C022519C (NtfsCommonSetInformationOnNewStack.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C022D380 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C022D788 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C022DE74 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C022E81C (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C022F0E4 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C022F9FC (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0230160 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C02309DC (NtfsGetBootAreaInfo.c)
 *     NtfsGetStatisticsEx @ 0x1C0230D4C (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C0231684 (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0231910 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0232420 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C0232B34 (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C023302C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C0234938 (NtfsQueryBadRanges.c)
 *     NtfsQueryCachedRuns @ 0x1C02359A0 (NtfsQueryCachedRuns.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C0236488 (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileLayout @ 0x1C0236A5C (NtfsQueryFileLayout.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C02376F4 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryRegionInfo @ 0x1C02386B8 (NtfsQueryRegionInfo.c)
 *     NtfsQueryStorageClasses @ 0x1C0238D34 (NtfsQueryStorageClasses.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C0239184 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C0239430 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C023AA74 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C023BCFC (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C023D3DC (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C023D858 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C023FA40 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C023FB5C (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0243850 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0243EE8 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C0244330 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C0244AB0 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C02468AC (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C0246E78 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0247080 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C0248078 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C0249D10 (NtfsWriteUsnReason.c)
 *     NtfsSetObjectId @ 0x1C02501B0 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C0250598 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C0250F80 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C02514C0 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0251DD4 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C02525D4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C0252BC0 (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C0255554 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C02560AC (NtfsVerifyOwnerIndex.c)
 *     NtfsSetReparsePointEx @ 0x1C025661C (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C0258F74 (NtfsGlobalSdUpdate.c)
 *     NtfsRepairItem @ 0x1C026322C (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C026AF90 (NtfsFsdShutdown.c)
 *     NtfsDefineStorageReserve @ 0x1C026BA80 (NtfsDefineStorageReserve.c)
 *     NtfsDeleteStorageReserve @ 0x1C026C81C (NtfsDeleteStorageReserve.c)
 *     NtfsQueryStorageReserve @ 0x1C026D7B8 (NtfsQueryStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C026DD64 (NtfsRepairStorageReserve.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C026F420 (NtfsIoPerfLogFileObjectInfo.c)
 *     TxfRollbackToSavepoint @ 0x1C0296894 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C0299158 (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C029F5A0 (NtfsDeleteUsnSpecial.c)
 *     NtfsRestartUsnJournalWorker @ 0x1C02A0950 (NtfsRestartUsnJournalWorker.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000B630 (NtfsCleanupIrpContext.c)
 *     NtfsIoPerfCollectBasicData @ 0x1C000C0A0 (NtfsIoPerfCollectBasicData.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x1C0022BD0 (NtfsIoPerfCollectReadWriteData.c)
 *     TxfProcessCancelList @ 0x1C0025348 (TxfProcessCancelList.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C0025574 (TxfProcessTxfFcbCleanupList.c)
 *     McTemplateU0qdppd_EtwWriteTransfer @ 0x1C003E0B4 (McTemplateU0qdppd_EtwWriteTransfer.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C017E1E0 (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C019D3D4 (TxfDereferenceTransaction.c)
 *     NtfsOnDiskFull @ 0x1C01FDFF4 (NtfsOnDiskFull.c)
 *     NtfsOnFsLimitation @ 0x1C024F394 (NtfsOnFsLimitation.c)
 *     TxfRestoreIsoSnapshots @ 0x1C027BC7C (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsExtendedCompleteRequestInternal(__int64 a1, _IRP *a2, int a3, __int64 a4, int a5)
{
  __int64 v5; // r14
  int v6; // ebx
  unsigned __int8 v7; // r12
  _IRP *v9; // rbp
  unsigned __int8 *v11; // r15
  __int64 v12; // r13
  int v13; // ecx
  void *v14; // rdx
  _DWORD *v15; // rcx
  int v16; // ecx
  void *v17; // rcx
  __int64 v18; // rax
  void *v19; // rcx
  int v20; // ecx
  int v21; // ecx
  int v22; // ecx
  int v23; // ecx
  void *v24; // rcx
  void *v25; // rcx
  __int64 v26; // rax
  __int64 v27; // [rsp+40h] [rbp-48h]
  int v28; // [rsp+90h] [rbp+8h]
  __int64 v29; // [rsp+98h] [rbp+10h]

  v5 = 0LL;
  v6 = 31;
  v28 = 31;
  v7 = a4;
  LODWORD(v29) = 0;
  LODWORD(v27) = 0;
  v9 = a2;
  v11 = 0LL;
  v12 = 0LL;
  if ( a2 )
  {
    v11 = (unsigned __int8 *)*((_QWORD *)a2 + 23);
    v13 = *v11;
    if ( (_BYTE)v13 && ((_BYTE)v13 != 13 || *((_DWORD *)v11 + 6) != 590039) )
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
        goto LABEL_15;
      if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x4000000) == 0 )
        goto LABEL_14;
      v14 = &ntfsdata_c4987;
      goto LABEL_13;
    }
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
      goto LABEL_15;
    if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x4000) != 0 )
    {
      v14 = &ntfsdata_c4975;
LABEL_13:
      McTemplateU0qdppd_EtwWriteTransfer(v13, (_DWORD)v14, *v11, v11[1], (char)v9, a1, a3);
    }
  }
LABEL_14:
  if ( !a1 )
    goto LABEL_74;
LABEL_15:
  v15 = *(_DWORD **)(a1 + 480);
  if ( v15 )
  {
    v16 = *v15 - 1;
    if ( v16 )
    {
      if ( v16 == 1 )
        NtfsOnFsLimitation(a1);
    }
    else if ( v9 )
    {
      NtfsOnDiskFull(a1);
    }
    v17 = *(void **)(a1 + 480);
    if ( v17 )
    {
      ExFreePoolWithTag(v17, 0);
      *(_QWORD *)(a1 + 480) = 0LL;
    }
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCommitCurrentTransaction(a1);
  v18 = *(_QWORD *)(a1 + 136);
  if ( a1 != v18 && *(int *)(v18 + 20) >= 0 && a3 < 0 && *(_BYTE *)(a1 + 28) != 3 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)a3 < 0xFFFFFFED
      && a3 != -1073741802
      && (unsigned int)(a3 + 2147483643) > 1
      && a3 != -1073741807
      && a3 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)a3, 1643475LL);
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = a3;
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 0x8000000u;
  }
  v19 = *(void **)(a1 + 416);
  if ( v19 && a3 )
  {
    TxfRestoreIsoSnapshots(v19);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  if ( v9 )
  {
    a4 = *(_QWORD *)(a1 + 96);
    if ( a4 )
    {
      if ( a3 >= 0 )
      {
        if ( *(_BYTE *)(a4 + 10560) )
        {
          v20 = *(unsigned __int8 *)(a1 + 28);
          if ( (unsigned int)(v20 - 5) > 0xC )
          {
            if ( !*(_BYTE *)(a1 + 28) )
            {
              if ( (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
                goto LABEL_56;
              goto LABEL_55;
            }
            v21 = v20 - 2;
            if ( !v21 )
            {
LABEL_55:
              v12 = *(_QWORD *)(a1 + 488);
              v29 = *(_QWORD *)(a1 + 504);
              v28 = *(_DWORD *)(a1 + 496);
              v27 = *(_QWORD *)(a1 + 96);
              *(_QWORD *)(a1 + 488) = 21LL;
              goto LABEL_56;
            }
            v22 = v21 - 1;
            if ( v22 )
            {
              v23 = v22 - 1;
              if ( v23 )
              {
                if ( v23 != 14 )
                  goto LABEL_56;
                goto LABEL_55;
              }
            }
            if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 && *(__int64 *)(*(_QWORD *)(a1 + 200) + 80LL) > 23 )
              NtfsIoPerfCollectReadWriteData(*(_QWORD *)(a1 + 96), v9);
          }
        }
      }
    }
  }
LABEL_56:
  if ( *(_QWORD *)(a1 + 408) )
  {
    LOBYTE(a2) = a5 == 0;
    TxfProcessCancelList(a1, a2);
  }
  v24 = *(void **)(a1 + 416);
  if ( v24 && !a5 )
  {
    TxfRestoreIsoSnapshots(v24);
    *(_QWORD *)(a1 + 416) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 432) )
    TxfProcessTxfFcbCleanupList(a1, a5 == 0, v7, 0LL);
  if ( !a5 )
  {
    if ( !v7 )
    {
LABEL_69:
      v25 = *(void **)(a1 + 416);
      if ( v25 )
      {
        TxfCleanupIsoSnapshots(v25);
        *(_QWORD *)(a1 + 416) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 392) )
      {
        LOBYTE(a2) = 1;
        TxfDereferenceTransaction(a1 + 392, a2);
      }
      goto LABEL_73;
    }
LABEL_67:
    if ( *(_QWORD *)(a1 + 432) )
    {
      LOBYTE(a4) = 1;
      TxfProcessTxfFcbCleanupList(a1, 0LL, 1LL, a4);
    }
    goto LABEL_69;
  }
  if ( v7 )
    goto LABEL_67;
LABEL_73:
  NtfsCleanupIrpContext(a1, 1LL);
  v6 = v28;
LABEL_74:
  if ( v9 )
  {
    v26 = *((_QWORD *)v11 + 6);
    if ( v26 )
      v5 = *(_QWORD *)(v26 + 24);
    *((_DWORD *)v9 + 12) = a3;
    if ( (unsigned __int8)(*v11 - 3) <= 1u
      && a3 == -1073741670
      && v5
      && (*(_DWORD *)(*(_QWORD *)(v5 + 176) + 4LL) & 4) != 0
      && IoIsOperationSynchronous(v9) )
    {
      ++NtfsFailedPagingFileOps;
    }
    if ( *v11 == 3 && a3 == -1073741670 && (*((_DWORD *)v9 + 4) & 2) != 0 )
      ++NtfsFailedPagingReads;
    if ( v12 > 23 )
      NtfsIoPerfCollectBasicData(v27, (_DWORD)v9, v29, v6, v12);
    IofCompleteRequest(v9, 1);
  }
}
