/*
 * XREFs of NtfsExtendedCompleteRequestInternal @ 0x1C000BAD0
 * Callers:
 *     NtfsSetInformationOplockComplete @ 0x1C00027F0 (NtfsSetInformationOplockComplete.c)
 *     NtfsProcessException @ 0x1C00066F4 (NtfsProcessException.c)
 *     NtfsPreRequestProcessingExtend @ 0x1C000A290 (NtfsPreRequestProcessingExtend.c)
 *     NtfsFsdRead @ 0x1C0013E80 (NtfsFsdRead.c)
 *     NtfsCommonRead @ 0x1C00142E0 (NtfsCommonRead.c)
 *     NtfsNonCachedIo @ 0x1C0016AE0 (NtfsNonCachedIo.c)
 *     NtfsFsdWrite @ 0x1C001FB60 (NtfsFsdWrite.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsFspDispatch @ 0x1C0025D70 (NtfsFspDispatch.c)
 *     NtfsAddToWorkqueInternal @ 0x1C0026A54 (NtfsAddToWorkqueInternal.c)
 *     NtfsCompleteReadRequest @ 0x1C00286A8 (NtfsCompleteReadRequest.c)
 *     NtfsAsyncFileLevelTrimCompletionRoutine @ 0x1C002AC80 (NtfsAsyncFileLevelTrimCompletionRoutine.c)
 *     NtfsPagingFileIo @ 0x1C0036730 (NtfsPagingFileIo.c)
 *     NtfsPagingFileIoWithNoAllocation @ 0x1C004E81C (NtfsPagingFileIoWithNoAllocation.c)
 *     NtfsAsyncOffloadReadCompletionRoutine @ 0x1C0052E50 (NtfsAsyncOffloadReadCompletionRoutine.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0053080 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsRepairObjectId @ 0x1C00571B0 (NtfsRepairObjectId.c)
 *     NtfsCommonReadOnNewStack @ 0x1C0057DC4 (NtfsCommonReadOnNewStack.c)
 *     NtfsGetRepairState @ 0x1C0058FE0 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C00592AC (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C005AF4C (NtfsSetRepairState.c)
 *     NtfsWaitForRepair @ 0x1C005C238 (NtfsWaitForRepair.c)
 *     NtfsCancelDeleteUsnJournal @ 0x1C0067360 (NtfsCancelDeleteUsnJournal.c)
 *     NtfsCancelReadUsnJournal @ 0x1C0067430 (NtfsCancelReadUsnJournal.c)
 *     NtfsVerifyVolumeRequest @ 0x1C0068588 (NtfsVerifyVolumeRequest.c)
 *     NtfsAddToNewThread @ 0x1C0068EDC (NtfsAddToNewThread.c)
 *     NtfsCancelOverflowRequest @ 0x1C0069080 (NtfsCancelOverflowRequest.c)
 *     NtfsGetRetrievalPointers @ 0x1C00C6414 (NtfsGetRetrievalPointers.c)
 *     NtfsZeroRange @ 0x1C00C6C10 (NtfsZeroRange.c)
 *     NtfsQueryStorageReserve @ 0x1C00CAF98 (NtfsQueryStorageReserve.c)
 *     NtfsDeleteObjectId @ 0x1C00CC4D8 (NtfsDeleteObjectId.c)
 *     NtfsGetObjectId @ 0x1C00CC778 (NtfsGetObjectId.c)
 *     NtfsCreateOrGetObjectId @ 0x1C00CD2D8 (NtfsCreateOrGetObjectId.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C00CD980 (NtfsCommonSetSecurityInfo.c)
 *     NtfsFsdDeviceControl @ 0x1C00D22F0 (NtfsFsdDeviceControl.c)
 *     NtfsGetReparsePoint @ 0x1C00D2464 (NtfsGetReparsePoint.c)
 *     NtfsCommonFileSystemControl @ 0x1C00E87B4 (NtfsCommonFileSystemControl.c)
 *     NtfsUserFsRequest @ 0x1C00E8A18 (NtfsUserFsRequest.c)
 *     NtfsOplockRequest @ 0x1C00E91FC (NtfsOplockRequest.c)
 *     NtfsReadFileUsnData @ 0x1C00E993C (NtfsReadFileUsnData.c)
 *     NtfsCommonQuerySecurityInfo @ 0x1C00EAB20 (NtfsCommonQuerySecurityInfo.c)
 *     NtfsCommonDirectoryControl @ 0x1C00EB0B0 (NtfsCommonDirectoryControl.c)
 *     NtfsQueryDirectory @ 0x1C00EB940 (NtfsQueryDirectory.c)
 *     NtfsFsdClose @ 0x1C00F3D20 (NtfsFsdClose.c)
 *     NtfsFsdCleanup @ 0x1C00F4790 (NtfsFsdCleanup.c)
 *     NtfsCommonQueryInformation @ 0x1C00F4B00 (NtfsCommonQueryInformation.c)
 *     NtfsFsdCreate @ 0x1C00F5C60 (NtfsFsdCreate.c)
 *     NtfsFsdDispatchSwitch @ 0x1C00F6290 (NtfsFsdDispatchSwitch.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00FDC64 (NtfsWriteUsnCloseRecord.c)
 *     NtfsPrefetchFile @ 0x1C010CC60 (NtfsPrefetchFile.c)
 *     NtfsSetSparse @ 0x1C010D98C (NtfsSetSparse.c)
 *     NtfsCommonSetEa @ 0x1C010EE20 (NtfsCommonSetEa.c)
 *     NtfsSetCompression @ 0x1C010F7D0 (NtfsSetCompression.c)
 *     NtfsFspCloseInternal @ 0x1C0112DC0 (NtfsFspCloseInternal.c)
 *     NtfsCommonFlushBuffers @ 0x1C01159E4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonQueryEa @ 0x1C011AC90 (NtfsCommonQueryEa.c)
 *     NtOfsPostNewLength @ 0x1C011B7F0 (NtOfsPostNewLength.c)
 *     NtfsReadUsnJournal @ 0x1C011BAC8 (NtfsReadUsnJournal.c)
 *     NtfsCommonClose @ 0x1C011FCC0 (NtfsCommonClose.c)
 *     NtfsCompleteCleanupRequest @ 0x1C012A1E0 (NtfsCompleteCleanupRequest.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsCommonSetInformation @ 0x1C0136A20 (NtfsCommonSetInformation.c)
 *     NtfsCommonCreateOnNewStack @ 0x1C0150000 (NtfsCommonCreateOnNewStack.c)
 *     NtfsIsVolumeMounted @ 0x1C015011C (NtfsIsVolumeMounted.c)
 *     NtfsCommonVolumeOpen @ 0x1C015022C (NtfsCommonVolumeOpen.c)
 *     NtfsSetPurgeFailureMode @ 0x1C01519B4 (NtfsSetPurgeFailureMode.c)
 *     NtfsCommonFlushBuffersOnNewStack @ 0x1C0151DF8 (NtfsCommonFlushBuffersOnNewStack.c)
 *     NtfsQueryFileRegions @ 0x1C015328C (NtfsQueryFileRegions.c)
 *     NtfsNotifyChangeDirectory @ 0x1C0153798 (NtfsNotifyChangeDirectory.c)
 *     NtfsQueryAllocatedRanges @ 0x1C0153A78 (NtfsQueryAllocatedRanges.c)
 *     NtfsQueryUsnJournal @ 0x1C01547F4 (NtfsQueryUsnJournal.c)
 *     NtfsCommonDispatchOnNewStack @ 0x1C01571FC (NtfsCommonDispatchOnNewStack.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0157324 (NtfsGetRetrievalPointerBase.c)
 *     NtfsCommonCleanupOnNewStack @ 0x1C0157688 (NtfsCommonCleanupOnNewStack.c)
 *     NtfsGetVolumeData @ 0x1C01578AC (NtfsGetVolumeData.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158264 (NtfsPerformDismountOnVcb.c)
 *     NtfsOffloadRead @ 0x1C015A1D8 (NtfsOffloadRead.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C0164A40 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsFileLevelTrim @ 0x1C01655A8 (NtfsFileLevelTrim.c)
 *     NtfsSendFileTypeNotification @ 0x1C0166FF8 (NtfsSendFileTypeNotification.c)
 *     NtfsQueryRetrievalPointers @ 0x1C0167C00 (NtfsQueryRetrievalPointers.c)
 *     NtfsGetCompression @ 0x1C0167F1C (NtfsGetCompression.c)
 *     NtfsCorruptionHandling @ 0x1C0168DE8 (NtfsCorruptionHandling.c)
 *     NtfsFsdPnp @ 0x1C0169DF0 (NtfsFsdPnp.c)
 *     NtfsCommonPnp @ 0x1C016A024 (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C016F5E4 (NtfsLockVolume.c)
 *     NtfsDismountVolume @ 0x1C016FB20 (NtfsDismountVolume.c)
 *     NtfsUnlockVolume @ 0x1C0170E50 (NtfsUnlockVolume.c)
 *     NtfsGetStatistics @ 0x1C0172B74 (NtfsGetStatistics.c)
 *     TxfTransMgrPrepareCommit @ 0x1C0173B00 (TxfTransMgrPrepareCommit.c)
 *     NtfsTryOpenFcb @ 0x1C01773E0 (NtfsTryOpenFcb.c)
 *     TxfFsctl @ 0x1C0179C68 (TxfFsctl.c)
 *     NtfsSetReparsePoint @ 0x1C017C6EC (NtfsSetReparsePoint.c)
 *     NtfsDefineStorageReserve @ 0x1C017F5DC (NtfsDefineStorageReserve.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0184520 (NtfsCommonSetVolumeInfo.c)
 *     NtfsSetExtendedDasdIo @ 0x1C0187028 (NtfsSetExtendedDasdIo.c)
 *     NtfsIsVolumeDirty @ 0x1C0187B7C (NtfsIsVolumeDirty.c)
 *     NtfsQueryViewIndex @ 0x1C019FC24 (NtfsQueryViewIndex.c)
 *     NtfsMarkHandle @ 0x1C01A5F08 (NtfsMarkHandle.c)
 *     NtfsSpecialDispatch @ 0x1C01A7E70 (NtfsSpecialDispatch.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x1C01AB7D0 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsUpdateDynamicRegistrySettings @ 0x1C01AF280 (NtfsUpdateDynamicRegistrySettings.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01B7C98 (NtfsQueryPersistentVolumeState.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B7F6C (NtfsDeleteUsnJournal.c)
 *     NtfsSetBootloaderAccessed @ 0x1C01B9654 (NtfsSetBootloaderAccessed.c)
 *     NtfsGetVolumeBitmap @ 0x1C01D0890 (NtfsGetVolumeBitmap.c)
 *     NtfsIterateMft @ 0x1C01D1D62 (NtfsIterateMft.c)
 *     NtfsIssueBypassIo @ 0x1C02008D0 (NtfsIssueBypassIo.c)
 *     NtfsManageBypassIo @ 0x1C0200FE8 (NtfsManageBypassIo.c)
 *     NtfsCompleteMdl @ 0x1C0201928 (NtfsCompleteMdl.c)
 *     NtfsCompleteCreateRequest @ 0x1C020E870 (NtfsCompleteCreateRequest.c)
 *     NtfsCommonDeviceControl @ 0x1C0211010 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFile @ 0x1C0211B3C (NtfsDefragFile.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0217B70 (NtfsPerformHotFix.c)
 *     NtfsReadFromPlex @ 0x1C0219E90 (NtfsReadFromPlex.c)
 *     NtfsCommonSetInformationOnNewStack @ 0x1C021B84C (NtfsCommonSetInformationOnNewStack.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsCheckForSection @ 0x1C0223FC0 (NtfsCheckForSection.c)
 *     NtfsCleanVolumeMetadata @ 0x1C02243B0 (NtfsCleanVolumeMetadata.c)
 *     NtfsCreateUsnJournal @ 0x1C0224A88 (NtfsCreateUsnJournal.c)
 *     NtfsEncryptionFsctl @ 0x1C02253DC (NtfsEncryptionFsctl.c)
 *     NtfsEncryptionKeyCtl @ 0x1C0225C80 (NtfsEncryptionKeyCtl.c)
 *     NtfsEnumerateUsnData @ 0x1C022659C (NtfsEnumerateUsnData.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0226CCC (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C022751C (NtfsGetBootAreaInfo.c)
 *     NtfsGetMftRecord @ 0x1C022786C (NtfsGetMftRecord.c)
 *     NtfsGetStatisticsEx @ 0x1C0227F88 (NtfsGetStatisticsEx.c)
 *     NtfsGlobalCorruptionHandling @ 0x1C022869C (NtfsGlobalCorruptionHandling.c)
 *     NtfsInitiateFileMetadataOptimization @ 0x1C0228918 (NtfsInitiateFileMetadataOptimization.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0229590 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C0229C6C (NtfsMarkVolumeDirty.c)
 *     NtfsOffloadWrite @ 0x1C022A14C (NtfsOffloadWrite.c)
 *     NtfsQueryBadRanges @ 0x1C022B9C0 (NtfsQueryBadRanges.c)
 *     NtfsQueryCachedRuns @ 0x1C022C9E4 (NtfsQueryCachedRuns.c)
 *     NtfsQueryDirectAccessExtents @ 0x1C022D4B4 (NtfsQueryDirectAccessExtents.c)
 *     NtfsQueryFileLayout @ 0x1C022DA88 (NtfsQueryFileLayout.c)
 *     NtfsQueryFileMetadataOptimization @ 0x1C022E6E0 (NtfsQueryFileMetadataOptimization.c)
 *     NtfsQueryRegionInfo @ 0x1C022F688 (NtfsQueryRegionInfo.c)
 *     NtfsQueryStorageClasses @ 0x1C022FCB4 (NtfsQueryStorageClasses.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C02300E8 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsReadRawEncrypted @ 0x1C0230380 (NtfsReadRawEncrypted.c)
 *     NtfsRearrangeFile @ 0x1C0231908 (NtfsRearrangeFile.c)
 *     NtfsRepairCopies @ 0x1C0232B1C (NtfsRepairCopies.c)
 *     NtfsResetVolsnapBehaviorForVolume @ 0x1C0234138 (NtfsResetVolsnapBehaviorForVolume.c)
 *     NtfsScrubData @ 0x1C0234578 (NtfsScrubData.c)
 *     NtfsSetBreakOnCorrupt @ 0x1C0236750 (NtfsSetBreakOnCorrupt.c)
 *     NtfsSetDaxAllocAlignmentHint @ 0x1C0236864 (NtfsSetDaxAllocAlignmentHint.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C023A6B8 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C023AD10 (NtfsSetShortNameBehavior.c)
 *     NtfsSetZeroOnDeallocate @ 0x1C023B124 (NtfsSetZeroOnDeallocate.c)
 *     NtfsShuffleFile @ 0x1C023B868 (NtfsShuffleFile.c)
 *     NtfsSparseOverAllocate @ 0x1C023D604 (NtfsSparseOverAllocate.c)
 *     NtfsToggleTraceVolume @ 0x1C023DBA4 (NtfsToggleTraceVolume.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C023DDA0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C023ECFC (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C0240914 (NtfsWriteUsnReason.c)
 *     NtfsCommonLockControl @ 0x1C0243638 (NtfsCommonLockControl.c)
 *     NtfsSetObjectId @ 0x1C0246D84 (NtfsSetObjectId.c)
 *     NtfsSetObjectIdExtendedInfo @ 0x1C0247158 (NtfsSetObjectIdExtendedInfo.c)
 *     NtfsCommonQueryQuota @ 0x1C0247B20 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C0248050 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0248944 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C0249134 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C0249704 (NtfsDeleteUnusedIds.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C024C4EC (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C024CFBC (NtfsVerifyOwnerIndex.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 *     NtfsSetReparsePointEx @ 0x1C024E910 (NtfsSetReparsePointEx.c)
 *     NtfsGlobalSdUpdate @ 0x1C02511E4 (NtfsGlobalSdUpdate.c)
 *     NtfsRepairItem @ 0x1C025B474 (NtfsRepairItem.c)
 *     NtfsFsdShutdown @ 0x1C0262CE0 (NtfsFsdShutdown.c)
 *     NtfsDeleteStorageReserve @ 0x1C0263718 (NtfsDeleteStorageReserve.c)
 *     NtfsRepairStorageReserve @ 0x1C0264688 (NtfsRepairStorageReserve.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x1C0265DD0 (NtfsIoPerfLogFileObjectInfo.c)
 *     TxfRollbackToSavepoint @ 0x1C02891A8 (TxfRollbackToSavepoint.c)
 *     TxfTransMgrAbort @ 0x1C028B94C (TxfTransMgrAbort.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0291C70 (NtfsDeleteUsnSpecial.c)
 *     NtfsRestartUsnJournalWorker @ 0x1C0292FD0 (NtfsRestartUsnJournalWorker.c)
 *     NtfsOplockComplete @ 0x1C0294FA0 (NtfsOplockComplete.c)
 * Callees:
 *     TxfProcessCancelList @ 0x1C00083E4 (TxfProcessCancelList.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupIrpContext @ 0x1C000BE20 (NtfsCleanupIrpContext.c)
 *     NtfsIoPerfCollectBasicData @ 0x1C000C910 (NtfsIoPerfCollectBasicData.c)
 *     NtfsIoPerfCollectReadWriteData @ 0x1C0011630 (NtfsIoPerfCollectReadWriteData.c)
 *     TxfProcessTxfFcbCleanupList @ 0x1C00346FC (TxfProcessTxfFcbCleanupList.c)
 *     McTemplateU0qdppd_EtwWriteTransfer @ 0x1C003C832 (McTemplateU0qdppd_EtwWriteTransfer.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     TxfCleanupIsoSnapshots @ 0x1C01744D0 (TxfCleanupIsoSnapshots.c)
 *     TxfDereferenceTransaction @ 0x1C0192A90 (TxfDereferenceTransaction.c)
 *     NtfsOnDiskFull @ 0x1C01F2770 (NtfsOnDiskFull.c)
 *     NtfsOnFsLimitation @ 0x1C0245F78 (NtfsOnFsLimitation.c)
 *     TxfRestoreIsoSnapshots @ 0x1C026E2E0 (TxfRestoreIsoSnapshots.c)
 */

void __fastcall NtfsExtendedCompleteRequestInternal(__int64 a1, __int64 a2, int a3, __int64 a4, int a5)
{
  __int64 v5; // rbp
  unsigned __int8 v6; // r12
  _IRP *v8; // rsi
  unsigned __int8 *v10; // r14
  __int64 v11; // r15
  int v12; // ecx
  _DWORD *v13; // rcx
  __int64 v14; // rax
  void *v15; // rcx
  __int64 v16; // rcx
  unsigned __int8 v17; // al
  void *v18; // rcx
  void *v19; // rcx
  __int64 v20; // rax
  void *v21; // rdx
  void *v22; // rcx
  __int64 v23; // [rsp+40h] [rbp-48h]
  int v24; // [rsp+90h] [rbp+8h]
  __int64 v25; // [rsp+98h] [rbp+10h]

  v5 = 0LL;
  v6 = a4;
  v24 = 31;
  LODWORD(v25) = 0;
  v8 = (_IRP *)a2;
  LODWORD(v23) = 0;
  v10 = 0LL;
  v11 = 0LL;
  if ( a2 )
  {
    v10 = *(unsigned __int8 **)(a2 + 184);
    v12 = *v10;
    if ( (_BYTE)v12 && ((_BYTE)v12 != 13 || *((_DWORD *)v10 + 6) != 590039) )
    {
      if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
        goto LABEL_8;
      if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x4000000) == 0 )
        goto LABEL_7;
      v21 = &ntfsdata_c4977;
      goto LABEL_70;
    }
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
      goto LABEL_8;
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x4000) != 0 )
    {
      v21 = &ntfsdata_c4965;
LABEL_70:
      McTemplateU0qdppd_EtwWriteTransfer(v12, (_DWORD)v21, *v10, v10[1], (char)v8, a1, a3);
    }
  }
LABEL_7:
  if ( !a1 )
    goto LABEL_41;
LABEL_8:
  v13 = *(_DWORD **)(a1 + 472);
  if ( v13 )
  {
    a2 = (unsigned int)(*v13 - 1);
    if ( *v13 == 1 )
    {
      if ( v8 )
        NtfsOnDiskFull(a1, a2);
    }
    else if ( *v13 == 2 )
    {
      NtfsOnFsLimitation(a1);
    }
    v22 = *(void **)(a1 + 472);
    if ( v22 )
    {
      ExFreePoolWithTag(v22, 0);
      *(_QWORD *)(a1 + 472) = 0LL;
    }
  }
  if ( *(_DWORD *)(a1 + 24) )
    NtfsCommitCurrentTransaction(a1);
  v14 = *(_QWORD *)(a1 + 136);
  if ( a1 != v14 && *(int *)(v14 + 20) >= 0 && a3 < 0 && *(_BYTE *)(a1 + 28) != 3 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)a3 < 0xFFFFFFED
      && a3 != -1073741802
      && a3 != -1073741807
      && (unsigned int)(a3 + 2147483643) > 1
      && a3 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, a3, 0x1913C9u);
    }
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 20LL) = a3;
    *(_DWORD *)(*(_QWORD *)(a1 + 136) + 4LL) |= 0x8000000u;
  }
  v15 = *(void **)(a1 + 408);
  if ( v15 && a3 )
  {
    TxfRestoreIsoSnapshots(v15);
    *(_QWORD *)(a1 + 408) = 0LL;
  }
  if ( v8 )
  {
    v16 = *(_QWORD *)(a1 + 96);
    if ( v16 )
    {
      if ( a3 >= 0 )
      {
        if ( *(_BYTE *)(v16 + 10368) )
        {
          v17 = *(_BYTE *)(a1 + 28);
          if ( v17 < 5u || v17 >= 0x12u )
          {
            if ( !v17 )
            {
              if ( (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
                goto LABEL_27;
              goto LABEL_26;
            }
            if ( v17 == 2 )
            {
LABEL_26:
              v11 = *(_QWORD *)(a1 + 480);
              v25 = *(_QWORD *)(a1 + 496);
              v24 = *(_DWORD *)(a1 + 488);
              v23 = *(_QWORD *)(a1 + 96);
              *(_QWORD *)(a1 + 480) = 21LL;
              goto LABEL_27;
            }
            if ( v17 <= 2u )
              goto LABEL_27;
            if ( v17 > 4u )
            {
              if ( v17 != 18 )
                goto LABEL_27;
              goto LABEL_26;
            }
            if ( (*(_DWORD *)(a1 + 12) & 0x80000010) != 0 && *(__int64 *)(*(_QWORD *)(a1 + 200) + 80LL) > 23 )
              NtfsIoPerfCollectReadWriteData(v16, v8);
          }
        }
      }
    }
  }
LABEL_27:
  if ( *(_QWORD *)(a1 + 400) )
  {
    LOBYTE(a2) = a5 == 0;
    TxfProcessCancelList(a1, a2);
  }
  v18 = *(void **)(a1 + 408);
  if ( v18 && !a5 )
  {
    TxfRestoreIsoSnapshots(v18);
    *(_QWORD *)(a1 + 408) = 0LL;
  }
  if ( *(_QWORD *)(a1 + 424) )
    TxfProcessTxfFcbCleanupList(a1, a5 == 0, v6, 0LL);
  if ( !a5 )
  {
    if ( !v6 )
    {
LABEL_36:
      v19 = *(void **)(a1 + 408);
      if ( v19 )
      {
        TxfCleanupIsoSnapshots(v19);
        *(_QWORD *)(a1 + 408) = 0LL;
      }
      if ( *(_QWORD *)(a1 + 384) )
      {
        LOBYTE(a2) = 1;
        TxfDereferenceTransaction(a1 + 384, a2);
      }
      goto LABEL_40;
    }
LABEL_34:
    if ( *(_QWORD *)(a1 + 424) )
    {
      LOBYTE(a4) = 1;
      TxfProcessTxfFcbCleanupList(a1, 0LL, 1LL, a4);
    }
    goto LABEL_36;
  }
  if ( v6 )
    goto LABEL_34;
LABEL_40:
  NtfsCleanupIrpContext(a1, 1LL);
LABEL_41:
  if ( v8 )
  {
    v20 = *((_QWORD *)v10 + 6);
    if ( v20 )
      v5 = *(_QWORD *)(v20 + 24);
    *((_DWORD *)v8 + 12) = a3;
    if ( (unsigned __int8)(*v10 - 3) <= 1u
      && a3 == -1073741670
      && v5
      && (*(_DWORD *)(*(_QWORD *)(v5 + 176) + 4LL) & 4) != 0
      && IoIsOperationSynchronous(v8) )
    {
      ++NtfsFailedPagingFileOps;
    }
    if ( *v10 == 3 && a3 == -1073741670 && (*((_DWORD *)v8 + 4) & 2) != 0 )
      ++NtfsFailedPagingReads;
    if ( v11 > 23 )
      NtfsIoPerfCollectBasicData(v23, (_DWORD)v8, v25, v24, v11);
    IofCompleteRequest(v8, 1);
  }
}
