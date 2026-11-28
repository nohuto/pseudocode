/*
 * XREFs of NtfsReleaseVcb @ 0x1C000C570
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x1C000A4F0 (NtfsPreRequestProcessingExtend.c)
 *     NtfsProcessException @ 0x1C00231C0 (NtfsProcessException.c)
 *     NtfsReleaseVcbCheckDelete @ 0x1C0029380 (NtfsReleaseVcbCheckDelete.c)
 *     NtfsUnlockVolumeInternal @ 0x1C002B860 (NtfsUnlockVolumeInternal.c)
 *     NtfsFlushLsnStreamsWorker @ 0x1C002C2E0 (NtfsFlushLsnStreamsWorker.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C002DEF0 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsAcquireSharedVcbMounted @ 0x1C002E68C (NtfsAcquireSharedVcbMounted.c)
 *     NtfsVolumeDasdIo @ 0x1C002E968 (NtfsVolumeDasdIo.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00566BC (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C0059520 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C0059DA4 (NtfsCleanQuotaFileMetadata.c)
 *     NtfsGetRepairState @ 0x1C005B190 (NtfsGetRepairState.c)
 *     NtfsInitiateRepair @ 0x1C005B46C (NtfsInitiateRepair.c)
 *     NtfsSetRepairState @ 0x1C005D15C (NtfsSetRepairState.c)
 *     NtfsUpdateRepairConfigurationFlags @ 0x1C005E11C (NtfsUpdateRepairConfigurationFlags.c)
 *     NtfsWaitForRepair @ 0x1C005E474 (NtfsWaitForRepair.c)
 *     NtfsAcquireExclusiveVcbMounted @ 0x1C0065468 (NtfsAcquireExclusiveVcbMounted.c)
 *     TxfResetRm @ 0x1C00662B8 (TxfResetRm.c)
 *     NtfsVerifyVolumeRequest @ 0x1C006B828 (NtfsVerifyVolumeRequest.c)
 *     NtfsCleanupOplockPrePostIrp @ 0x1C006C580 (NtfsCleanupOplockPrePostIrp.c)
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
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsPrefetchFile @ 0x1C013EC30 (NtfsPrefetchFile.c)
 *     NtfsSetReparsePoint @ 0x1C013FA48 (NtfsSetReparsePoint.c)
 *     NtfsTrimUsnJournal @ 0x1C0145BB4 (NtfsTrimUsnJournal.c)
 *     NtfsCommonSetSecurityInfo @ 0x1C0146710 (NtfsCommonSetSecurityInfo.c)
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D910 (NtfsDeleteUsnJournal.c)
 *     NtfsIsVolumeMounted @ 0x1C0161D34 (NtfsIsVolumeMounted.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E4C (NtfsCommonVolumeOpen.c)
 *     NtfsQueryUsnJournal @ 0x1C0163A44 (NtfsQueryUsnJournal.c)
 *     NtfsNotifyChangeDirectory @ 0x1C0166B60 (NtfsNotifyChangeDirectory.c)
 *     NtfsGetVolumeData @ 0x1C016A3F0 (NtfsGetVolumeData.c)
 *     NtfsOplockPrePostIrp @ 0x1C016AF10 (NtfsOplockPrePostIrp.c)
 *     NtfsCommonQueryVolumeInfo @ 0x1C016B150 (NtfsCommonQueryVolumeInfo.c)
 *     NtfsFillVcbVolumeGuid @ 0x1C016E8B0 (NtfsFillVcbVolumeGuid.c)
 *     NtfsGetRetrievalPointerBase @ 0x1C0176AF4 (NtfsGetRetrievalPointerBase.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 *     NtfsCorruptionHandling @ 0x1C0178090 (NtfsCorruptionHandling.c)
 *     NtfsQueryVolumeCorruptionState @ 0x1C0178FFC (NtfsQueryVolumeCorruptionState.c)
 *     NtfsCommonPnp @ 0x1C0179398 (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x1C0179E04 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C017AB64 (NtfsLockVolume.c)
 *     NtfsLockVolumeInternal @ 0x1C017AF64 (NtfsLockVolumeInternal.c)
 *     TxfShutdownVolume @ 0x1C017BAD8 (TxfShutdownVolume.c)
 *     NtfsFlushLsnStreamsOnLogTooFull @ 0x1C017C78C (NtfsFlushLsnStreamsOnLogTooFull.c)
 *     TxfTransCleanupTxfWriterInformation @ 0x1C0180378 (TxfTransCleanupTxfWriterInformation.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01808C0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0180F38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlQueryRmInformation @ 0x1C0183EB8 (TxfFsctlQueryRmInformation.c)
 *     TxfIoCreateFile @ 0x1C01860CC (TxfIoCreateFile.c)
 *     NtfsReleaseAllFiles @ 0x1C0186590 (NtfsReleaseAllFiles.c)
 *     NtfsCommonSetVolumeInfo @ 0x1C01873D0 (NtfsCommonSetVolumeInfo.c)
 *     NtfsScanEntireBitmap @ 0x1C0193424 (NtfsScanEntireBitmap.c)
 *     TxfStartRm @ 0x1C01981E0 (TxfStartRm.c)
 *     TxfMakeRmLive @ 0x1C019BB8C (TxfMakeRmLive.c)
 *     TxfInitializeVolume @ 0x1C019E800 (TxfInitializeVolume.c)
 *     NtfsTelemetryVolumeInfo @ 0x1C01A9670 (NtfsTelemetryVolumeInfo.c)
 *     NtfsGetAllocatedClustersCount @ 0x1C01AA9B4 (NtfsGetAllocatedClustersCount.c)
 *     TxfScavengeTxfIds @ 0x1C01ACE88 (TxfScavengeTxfIds.c)
 *     NtfsMarkHandle @ 0x1C01AD9A4 (NtfsMarkHandle.c)
 *     NtfsScanBitmapEventWorker @ 0x1C01B5980 (NtfsScanBitmapEventWorker.c)
 *     NtfsDiskSpaceUsageWorker @ 0x1C01B6E40 (NtfsDiskSpaceUsageWorker.c)
 *     NtfsQueryPersistentVolumeState @ 0x1C01C2634 (NtfsQueryPersistentVolumeState.c)
 *     TxfShutdownRm @ 0x1C01C3DA4 (TxfShutdownRm.c)
 *     NtfsGetMftRecord @ 0x1C01DD284 (NtfsGetMftRecord.c)
 *     NtfsGetVolumeBitmap @ 0x1C01DD9B4 (NtfsGetVolumeBitmap.c)
 *     NtfsIterateMft @ 0x1C01DEEDE (NtfsIterateMft.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FF8E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsSendTPMapBitNotSetEvent @ 0x1C02070F0 (NtfsSendTPMapBitNotSetEvent.c)
 *     NtfsBuildNormalizedName2 @ 0x1C0212F30 (NtfsBuildNormalizedName2.c)
 *     NtfsCorruptionWorker @ 0x1C0213890 (NtfsCorruptionWorker.c)
 *     NtfsEventLogCorruption @ 0x1C0213ED0 (NtfsEventLogCorruption.c)
 *     NtfsUpdateSmartTrimState @ 0x1C0219938 (NtfsUpdateSmartTrimState.c)
 *     NtfsWaitForDeallocatedClustersToDrainAfterPrepare @ 0x1C021A2E8 (NtfsWaitForDeallocatedClustersToDrainAfterPrepare.c)
 *     NtfsCommonDeviceControl @ 0x1C021A450 (NtfsCommonDeviceControl.c)
 *     NtfsDefragFileInternal @ 0x1C021B728 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 *     NtfsPerformHotFix @ 0x1C0221180 (NtfsPerformHotFix.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C022DC74 (NtfsCreateUsnJournal.c)
 *     NtfsFindFilesOwnedBySid @ 0x1C022FF60 (NtfsFindFilesOwnedBySid.c)
 *     NtfsGetBootAreaInfo @ 0x1C02307DC (NtfsGetBootAreaInfo.c)
 *     NtfsLookupStreamFromCluster @ 0x1C0232220 (NtfsLookupStreamFromCluster.c)
 *     NtfsMarkVolumeDirty @ 0x1C0232934 (NtfsMarkVolumeDirty.c)
 *     NtfsQueryFileLayout @ 0x1C023685C (NtfsQueryFileLayout.c)
 *     NtfsQueryVolumeNumaInfo @ 0x1C0238F84 (NtfsQueryVolumeNumaInfo.c)
 *     NtfsRearrangeFile @ 0x1C023A874 (NtfsRearrangeFile.c)
 *     NtfsScrubData @ 0x1C023D658 (NtfsScrubData.c)
 *     NtfsSetEncryption @ 0x1C02401F4 (NtfsSetEncryption.c)
 *     NtfsSetPersistentVolumeState @ 0x1C0243650 (NtfsSetPersistentVolumeState.c)
 *     NtfsSetShortNameBehavior @ 0x1C0243CE8 (NtfsSetShortNameBehavior.c)
 *     NtfsShuffleFile @ 0x1C02448B0 (NtfsShuffleFile.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0246E80 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsCleanLogFileMetadata @ 0x1C024D418 (NtfsCleanLogFileMetadata.c)
 *     NtfsCommonQueryQuota @ 0x1C0250D80 (NtfsCommonQueryQuota.c)
 *     NtfsCommonSetQuota @ 0x1C02512C0 (NtfsCommonSetQuota.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C0251BD4 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C02523D4 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C02529C0 (NtfsDeleteUnusedIds.c)
 *     NtfsMarkUserLimit @ 0x1C02536D0 (NtfsMarkUserLimit.c)
 *     NtfsRepairQuotaIndex @ 0x1C0254710 (NtfsRepairQuotaIndex.c)
 *     NtfsSaveQuotaFlagsSafe @ 0x1C0255354 (NtfsSaveQuotaFlagsSafe.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0255EAC (NtfsVerifyOwnerIndex.c)
 *     NtfsSetReparsePointEx @ 0x1C025641C (NtfsSetReparsePointEx.c)
 *     NtfsSendSdsCompactionEvent @ 0x1C025990C (NtfsSendSdsCompactionEvent.c)
 *     NtfsRepairItem @ 0x1C026302C (NtfsRepairItem.c)
 *     NtfsShutdownVolume @ 0x1C026B124 (NtfsShutdownVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C026B368 (TxfShutdownVolumeNoRaise.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C027E2A4 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlListTransLockedFiles @ 0x1C027EAE4 (TxfFsctlListTransLockedFiles.c)
 *     TxfFsctlTransactionActive @ 0x1C02803C8 (TxfFsctlTransactionActive.c)
 *     TxfOpenNamedAttribute @ 0x1C0281B38 (TxfOpenNamedAttribute.c)
 *     TxfRedoAddTxfFileId @ 0x1C0281DF4 (TxfRedoAddTxfFileId.c)
 *     TxfUndoAddTxfFileId @ 0x1C028216C (TxfUndoAddTxfFileId.c)
 *     TxfAddRemoveLinkOnAbortRecovery @ 0x1C02877E8 (TxfAddRemoveLinkOnAbortRecovery.c)
 *     TxfDoAddRemoveNameOnAbortRecoveryCheck @ 0x1C0289434 (TxfDoAddRemoveNameOnAbortRecoveryCheck.c)
 *     TxfDoModifySecurityWork @ 0x1C028B0C0 (TxfDoModifySecurityWork.c)
 *     TxfDoSetShortNameWork @ 0x1C028B4DC (TxfDoSetShortNameWork.c)
 *     TxfDoStdInfoLoggingForExpiredHandles @ 0x1C028C700 (TxfDoStdInfoLoggingForExpiredHandles.c)
 *     TxfRebuildNamespaceIsolationDuringRecovery @ 0x1C028DC7C (TxfRebuildNamespaceIsolationDuringRecovery.c)
 *     TxfRedoCreateBackupFile @ 0x1C028F728 (TxfRedoCreateBackupFile.c)
 *     TxfRedoCreateNewFile @ 0x1C0290020 (TxfRedoCreateNewFile.c)
 *     TxfRedoMoveAttr @ 0x1C02909A8 (TxfRedoMoveAttr.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02930DC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoFileRename @ 0x1C0293B60 (TxfRedoUndoFileRename.c)
 *     TxfUndoMoveAttr @ 0x1C029C784 (TxfUndoMoveAttr.c)
 *     NtfsCleanUsnJournalMetadata @ 0x1C029F2B8 (NtfsCleanUsnJournalMetadata.c)
 *     NtfsDeleteUsnSpecial @ 0x1C029F3A0 (NtfsDeleteUsnSpecial.c)
 *     NtfsPostRestartUsnJournal @ 0x1C02A0198 (NtfsPostRestartUsnJournal.c)
 *     NtfsRestartUsnJournalPriv @ 0x1C02A04CC (NtfsRestartUsnJournalPriv.c)
 * Callees:
 *     McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer @ 0x1C005A440 (McTemplateK0jqzr1txqsuuqqxxxjqzr15qzr17qzr19qzr21qqzr24_EtwWriteTransfer.c)
 *     NtfsRepairGetVolumeId @ 0x1C016BF88 (NtfsRepairGetVolumeId.c)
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
