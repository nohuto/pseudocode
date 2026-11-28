/*
 * XREFs of NtfsReleaseVcb @ 0x1C000C570
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029370 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsUnlockVolumeInternal @ 0x1C002B850 (NtfsUnlockVolumeInternal.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002C2D0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C002DEE0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C002E67C (NtfsAcquireSharedVcbMounted.c)
 *     NtfsVolumeDasdIo @ 0x1C002E958 (NtfsVolumeDasdIo.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C005667C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C00594E0 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C0059D64 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsGetRepairState @ 0x1C005B150 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C005B42C (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C005D11C (NtfsSetRepairState.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C005E0DC (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsWaitForRepair @ 0x1C005E434 (NtfsWaitForRepair.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C0065428 (NtfsAcquireExclusiveVcbMounted.c)
 *     TxfResetRm @ 0x1C0066278 (TxfResetRm.c)
 *     NtfsVerifyVolumeRequest @ 0x1C006B7E8 (NtfsVerifyVolumeRequest.c)
 *     NtfsCleanupOplockPrePostIrp @ 0x1C006C540 (NtfsCleanupOplockPrePostIrp.c)
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsForEachVcb @ 0x1C00D61F4 (NtfsForEachVcb.c)
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C00E4560 (NtfsUpdateCorruptionHandlingVolumeSetting.c)
 *     NtfsReadUsnJournal @ 0x1C00F195C (NtfsReadUsnJournal.c)
 *     NtfsGetReparsePoint @ 0x1C00F2E08 (NtfsGetReparsePoint.c)
 *     NtfsGetRetrievalPointers @ 0x1C00F6C24 (NtfsGetRetrievalPointers.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsCommonSetInformation @ 0x1C0128BA0 (NtfsCommonSetInformation.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsPrefetchFile @ 0x1C013EB70 (NtfsPrefetchFile.c)
 *     NtfsSetReparsePoint @ 0x1C013F988 (NtfsSetReparsePoint.c)
 *     NtfsTrimUsnJournal @ 0x1C0145AF4 (NtfsTrimUsnJournal.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0146650 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCheckpointVolume @ 0x1C014A4A0 (NtfsCheckpointVolume.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D850 (NtfsDeleteUsnJournal.c)
 *     NtfsIsVolumeMounted @ 0x1C0161D44 (NtfsIsVolumeMounted.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E5C (NtfsCommonVolumeOpen.c)
 *     NtfsQueryUsnJournal @ 0x1C0163A54 (NtfsQueryUsnJournal.c)
 *     NtfsNotifyChangeDirectory @ 0x1C0166B70 (NtfsNotifyChangeDirectory.c)
 *     NtfsGetVolumeData @ 0x1C016A420 (NtfsGetVolumeData.c)
 *     NtfsOplockPrePostIrp @ 0x1C016AF40 (NtfsOplockPrePostIrp.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C016B180 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C016E8E0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0176B24 (NtfsGetRetrievalPointerBase.c)
 *     NtfsFlushVolume @ 0x1C0177150 (NtfsFlushVolume.c)
 *     NtfsCorruptionHandling @ 0x1C01780C0 (NtfsCorruptionHandling.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C017902C (NtfsQueryVolumeCorruptionState.c)
 *     NtfsCommonPnp @ 0x1C01793C8 (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x1C0179E34 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C017AB94 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017AF94 (NtfsLockVolumeInternal.c)
 *     TxfShutdownVolume @ 0x1C017BB08 (TxfShutdownVolume.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x1C017C7BC (NtfsFlushLsnStreamsOnLogTooFull.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C01803A8 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01808F0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0180F68 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0183EE8 (TxfFsctlQueryRmInformation.c)
 *     TxfIoCreateFile @ 0x1C01860FC (TxfIoCreateFile.c)
 *     NtfsReleaseAllFiles @ 0x1C01865C0 (NtfsReleaseAllFiles.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C0187400 (NtfsCommonSetVolumeInfo.c)
 *     NtfsScanEntireBitmap @ 0x1C0193454 (NtfsScanEntireBitmap.c)
 *     TxfStartRm @ 0x1C0198210 (TxfStartRm.c)
 *     TxfMakeRmLive @ 0x1C019BBBC (TxfMakeRmLive.c)
 *     TxfInitializeVolume @ 0x1C019E830 (TxfInitializeVolume.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01A96A0 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C01AA9E4 (NtfsGetAllocatedClustersCount.c)
 *     TxfScavengeTxfIds @ 0x1C01ACEB8 (TxfScavengeTxfIds.c)
 *     NtfsMarkHandle @ 0x1C01AD9D4 (NtfsMarkHandle.c)
 *     NtfsScanBitmapEventWorker @ 0x1C01B59B0 (NtfsScanBitmapEventWorker.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C01B6E70 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01C2664 (NtfsQueryPersistentVolumeState.c)
 *     TxfShutdownRm @ 0x1C01C3DD4 (TxfShutdownRm.c)
 *     NtfsGetMftRecord @ 0x1C01DD2B4 (NtfsGetMftRecord.c)
 *     NtfsGetVolumeBitmap @ 0x1C01DD9E4 (NtfsGetVolumeBitmap.c)
 *     NtfsIterateMft @ 0x1C01DEF0E (NtfsIterateMft.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FFAE0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C02072F0 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0213130 (NtfsBuildNormalizedName2.c)
 *     NtfsCorruptionWorker @ 0x1C0213A90 (NtfsCorruptionWorker.c)
 *     NtfsEventLogCorruption @ 0x1C02140D0 (NtfsEventLogCorruption.c)
 *     NtfsUpdateSmartTrimState @ 0x1C0219B38 (NtfsUpdateSmartTrimState.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C021A4E8 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsCommonDeviceControl @ 0x1C021A650 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0221380 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C022DE74 (NtfsCreateUsnJournal.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C0230160 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C02309DC (NtfsGetBootAreaInfo.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0232420 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C0232B34 (NtfsMarkVolumeDirty.c)
 *     NtfsQueryFileLayout @ 0x1C0236A5C (NtfsQueryFileLayout.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C0239184 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsRearrangeFile @ 0x1C023AA74 (NtfsRearrangeFile.c)
 *     NtfsScrubData @ 0x1C023D858 (NtfsScrubData.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0243850 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0243EE8 (NtfsSetShortNameBehavior.c)
 *     NtfsShuffleFile @ 0x1C0244AB0 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0247080 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCleanLogFileMetadata @ 0x1C024D618 (NtfsCleanLogFileMetadata.c)
 *     NtfsCommonQueryQuota @ 0x1C0250F80 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C02514C0 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0251DD4 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C02525D4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C0252BC0 (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C02538D0 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C0254910 (NtfsRepairQuotaIndex.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C0255554 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C02560AC (NtfsVerifyOwnerIndex.c)
 *     NtfsSetReparsePointEx @ 0x1C025661C (NtfsSetReparsePointEx.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C0259B0C (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C026322C (NtfsRepairItem.c)
 *     NtfsShutdownVolume @ 0x1C026B324 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C026B568 (TxfShutdownVolumeNoRaise.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C027E4A4 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C027ECE4 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlTransactionActive @ 0x1C02805C8 (TxfFsctlTransactionActive.c)
 *     TxfOpenNamedAttribute @ 0x1C0281D38 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C0281FF4 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C028236C (TxfUndoAddTxfFileId.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C02879E8 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0289634 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoModifySecurityWork @ 0x1C028B2C0 (TxfDoModifySecurityWork.c)
 *     TxfDoSetShortNameWork @ 0x1C028B6DC (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C028C900 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C028DE7C (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C028F928 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C0290220 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C0290BA8 (TxfRedoMoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02932DC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0293D60 (TxfRedoUndoFileRename.c)
 *     TxfUndoMoveAttr @ 0x1C029C984 (TxfUndoMoveAttr.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C029F4B8 (NtfsCleanUsnJournalMetadata.c)
 *     NtfsDeleteUsnSpecial @ 0x1C029F5A0 (NtfsDeleteUsnSpecial.c)
 *     NtfsPostRestartUsnJournal @ 0x1C02A0338 (NtfsPostRestartUsnJournal.c)
 *     NtfsRestartUsnJournalPriv @ 0x1C02A066C (NtfsRestartUsnJournalPriv.c)
 * Callees:
 *     McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer @ 0x1C005A400 (McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BFB8 (NtfsRepairGetVolumeId.c)
 */

void __fastcall NtfsReleaseVcb(__int64 a1, __int64 a2)
{
  struct _ERESOURCE *v2; // rbx
  ULONGLONG UnbiasedInterruptTime; // rax
  __int64 v6; // rcx
  ULONGLONG v7; // r8
  __int64 v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rax
  __int64 v16; // rcx
  bool v17; // zf
  __int64 v18; // r8
  __int64 v19; // rdx
  int v20; // eax
  struct _KTHREAD *CurrentThread; // rcx
  struct _KPROCESS *ThreadProcess; // rdi
  PVOID v23; // rdi
  _BYTE v24[4]; // [rsp+F0h] [rbp-88h] BYREF
  int v25; // [rsp+F4h] [rbp-84h]
  int v26; // [rsp+F8h] [rbp-80h]
  const CHAR *ProcessImageFileName; // [rsp+100h] [rbp-78h]
  HANDLE ProcessId; // [rsp+108h] [rbp-70h]
  PVOID P[2]; // [rsp+110h] [rbp-68h] BYREF
  __int64 v30; // [rsp+120h] [rbp-58h]
  __int64 v31; // [rsp+128h] [rbp-50h]
  __int64 v32; // [rsp+130h] [rbp-48h]
  int v33; // [rsp+188h] [rbp+10h]

  v33 = a2;
  v2 = (struct _ERESOURCE *)(a2 + 2160);
  if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(a2 + 2160)) && ExIsResourceAcquiredSharedLite(v2) == 1 )
  {
    UnbiasedInterruptTime = KeQueryUnbiasedInterruptTime();
    v6 = *(_QWORD *)(a2 + 2272);
    ++*(_DWORD *)(a2 + 2280);
    v7 = UnbiasedInterruptTime;
    v8 = *(_QWORD *)(a2 + 2288);
    v9 = v7 - v6;
    v31 = v9;
    v32 = v6 - *(_QWORD *)(a2 + 2264);
    v10 = v32;
    *(_QWORD *)(a2 + 2264) = 0LL;
    if ( v8 <= v10 )
      v8 = v10;
    *(_QWORD *)(a2 + 2272) = 0LL;
    *(_QWORD *)(a2 + 2296) += v10;
    v11 = v9 + v10;
    *(_QWORD *)(a2 + 2288) = v8;
    v12 = *(_QWORD *)(a2 + 2304);
    v30 = v9 + v10;
    if ( v12 <= v9 )
      v12 = v9;
    *(_QWORD *)(a2 + 2312) += v9;
    *(_QWORD *)(a2 + 2304) = v12;
    v13 = *(_QWORD *)(a2 + 2320);
    if ( v13 <= v11 )
      v13 = v9 + v10;
    *(_QWORD *)(a2 + 2320) = v13;
    if ( v11 > 300000000 )
    {
      v14 = *(_DWORD *)(a2 + 4) & 0xC00;
      v24[0] = 0;
      v25 = 0;
      ProcessId = 0LL;
      ProcessImageFileName = byte_1C0075610;
      *(_OWORD *)P = 0LL;
      if ( v14 == 2048
        || (v15 = *(_QWORD *)(a2 + 248)) == 0
        || (v16 = *(_QWORD *)(v15 + 16)) == 0
        || (v17 = (*(_DWORD *)(v16 + 48) & 0x100) == 0, v26 = 1, v17) )
      {
        v26 = 0;
      }
      LOBYTE(v9) = 1;
      NtfsRepairGetVolumeId(0, a2, v9, (unsigned int)P, (__int64)v24);
      v18 = *(_QWORD *)(a1 + 104);
      if ( v18 )
      {
        v19 = *(_QWORD *)(v18 + 184);
        switch ( *(_BYTE *)v19 )
        {
          case 5:
          case 6:
          case 0xA:
          case 0xB:
            v20 = *(_DWORD *)(v19 + 16);
            goto LABEL_21;
          case 0xD:
          case 0xE:
            v20 = *(_DWORD *)(v19 + 24);
LABEL_21:
            v25 = v20;
            break;
          default:
            break;
        }
        CurrentThread = *(struct _KTHREAD **)(v18 + 152);
      }
      else
      {
        CurrentThread = KeGetCurrentThread();
      }
      if ( CurrentThread )
      {
        ThreadProcess = PsGetThreadProcess(CurrentThread);
        ProcessId = PsGetProcessId(ThreadProcess);
        ProcessImageFileName = (const CHAR *)PsGetProcessImageFileName(ThreadProcess);
      }
      v23 = P[1];
      if ( (Microsoft_Windows_NtfsEnableBits & 0x10) != 0 )
        McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer(
          v33,
          v32 / 10000,
          LOWORD(P[0]) >> 1,
          v33 + 7904,
          LOWORD(P[0]) >> 1,
          (__int64)P[1],
          v26);
      if ( v24[0] )
        ExFreePoolWithTag(v23, 0);
    }
  }
  ExReleaseResourceLite(v2);
}
