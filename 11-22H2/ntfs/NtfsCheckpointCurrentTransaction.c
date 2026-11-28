/*
 * XREFs of NtfsCheckpointCurrentTransaction @ 0x1C0114BF4
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsTeardownFromLcb @ 0x1C001B8C0 (NtfsTeardownFromLcb.c)
 *     NtfsFinishBuffers @ 0x1C001FD50 (NtfsFinishBuffers.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7C4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C002DEE0 (NtfsCheckUsnTimeOutWorker.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002F6B4 (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E10 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C005667C (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C00594E0 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C0059D64 (NtfsCleanQuotaFileMetadata.c)
 *     TxfClearDir @ 0x1C00654A0 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C0066278 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C0066E44 (TxfExtendTopsStream.c)
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsZeroRangeInStream @ 0x1C00CD37C (NtfsZeroRangeInStream.c)
 *     NtfsDeleteAllocationForward @ 0x1C00CE89C (NtfsDeleteAllocationForward.c)
 *     NtfsFlushAndPurgeScb @ 0x1C00D4BFC (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C00D4D20 (NtfsFlushUserStream.c)
 *     NtfsCommonFlushBuffers @ 0x1C00D4FE4 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00E2E3C (NtfsRemoveSupersededTarget.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00E614C (NtfsWriteUsnCloseRecord.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C00E869C (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C00ED848 (NtfsRenameToPrivateDir.c)
 *     NtfsOpenSubdirectory @ 0x1C00EF484 (NtfsOpenSubdirectory.c)
 *     NtfsAddAllocation @ 0x1C00F3854 (NtfsAddAllocation.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsOpenFile @ 0x1C0103E10 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C0106C90 (NtfsOpenExistingPrefixFcb.c)
 *     TxfOpenFileProcessing @ 0x1C010D920 (TxfOpenFileProcessing.c)
 *     NtfsCreateNewFile @ 0x1C010F210 (NtfsCreateNewFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C0112620 (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsUpdateAllInformation @ 0x1C0115F50 (NtfsUpdateAllInformation.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0118860 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C0118F10 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsDeleteAllocation @ 0x1C011CB38 (NtfsDeleteAllocation.c)
 *     NtfsReplaceAttribute @ 0x1C011E498 (NtfsReplaceAttribute.c)
 *     NtfsOpenNewAttr @ 0x1C011F62C (NtfsOpenNewAttr.c)
 *     NtfsSetBasicInfo @ 0x1C01260C0 (NtfsSetBasicInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C01276C0 (NtfsSetAllocationInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0129E70 (NtfsSetEndOfFileInfo.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsCommonClose @ 0x1C01323F0 (NtfsCommonClose.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FB78 (NtfsSetReparsePointInternal.c)
 *     NtfsSetSparse @ 0x1C01415DC (NtfsSetSparse.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142CD8 (NtfsChangeAttributeCompression.c)
 *     NtfsTrimUsnJournal @ 0x1C0145AF4 (NtfsTrimUsnJournal.c)
 *     NtfsModifySecurity @ 0x1C0146AD0 (NtfsModifySecurity.c)
 *     NtfsPersistDelayedAllocation @ 0x1C0153800 (NtfsPersistDelayedAllocation.c)
 *     NtfsSetLinkInfo @ 0x1C015A684 (NtfsSetLinkInfo.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D850 (NtfsDeleteUsnJournal.c)
 *     NtfsOpenFcbById @ 0x1C015FF78 (NtfsOpenFcbById.c)
 *     NtfsRemoveDataAttributes @ 0x1C0160E7C (NtfsRemoveDataAttributes.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E5C (NtfsCommonVolumeOpen.c)
 *     NtfsZeroData @ 0x1C0165B78 (NtfsZeroData.c)
 *     NtfsMountVolume @ 0x1C016EAC0 (NtfsMountVolume.c)
 *     NtfsFileLevelTrim @ 0x1C017481C (NtfsFileLevelTrim.c)
 *     NtfsFlushVolume @ 0x1C0177150 (NtfsFlushVolume.c)
 *     TxfActOnFile @ 0x1C017E9EC (TxfActOnFile.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01808F0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0180F68 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0181CEC (TxfCreateAndAcquireFcb.c)
 *     TxfFsctlModifyRm @ 0x1C0184C9C (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C01860FC (TxfIoCreateFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A880 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C018C2BC (TxfAddTxfFileIdInternal.c)
 *     TxfDeleteFile @ 0x1C018EE20 (TxfDeleteFile.c)
 *     TxfStartRm @ 0x1C0198210 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C019AFEC (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfMakeRmLive @ 0x1C019BBBC (TxfMakeRmLive.c)
 *     TxfInitializeVolume @ 0x1C019E830 (TxfInitializeVolume.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C019F7FC (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C019FB6C (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfDir @ 0x1C01A3128 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C01A5890 (TxfInitializeRootDirScb.c)
 *     TxfTransMgrCheckpoint @ 0x1C01A615C (TxfTransMgrCheckpoint.c)
 *     TxfScavengeTxfIds @ 0x1C01ACEB8 (TxfScavengeTxfIds.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01AF960 (TxfMarkObjectAsClfsLog.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78D0 (NtfsSetupUsnJournal.c)
 *     TxfRollforwardRedo @ 0x1C01BF3E4 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C01C2DAC (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01C395C (TxfEnumerateTxfDir.c)
 *     TxfShutdownRm @ 0x1C01C3DD4 (TxfShutdownRm.c)
 *     NtfsIterateMft @ 0x1C01DEF0E (NtfsIterateMft.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FFAE0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroDaxRange @ 0x1C020BB48 (NtfsZeroDaxRange.c)
 *     NtfsCompleteLargeAllocation @ 0x1C02182AC (NtfsCompleteLargeAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1C0218A1C (NtfsRemoveReparsePoint.c)
 *     NtfsDefragFileInternal @ 0x1C021B928 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C0225CE4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetKnownFolderInfo @ 0x1C02260E4 (NtfsSetKnownFolderInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C02265E8 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C0227BE4 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C0229FB4 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C022DE74 (NtfsCreateUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0247080 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C0248078 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C0249D10 (NtfsWriteUsnReason.c)
 *     NtfsRepairPerFileQuota @ 0x1C0254600 (NtfsRepairPerFileQuota.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C025A520 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0261CC8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     TxfChangeReparsePoint @ 0x1C02773E4 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C0277CF8 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C027820C (TxfCreateBackupFile.c)
 *     TxfDeleteReparsePoint @ 0x1C0278B34 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0278E98 (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C027D14C (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C027E0E8 (TxfCreateNewRMGuid.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C02807E4 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C028236C (TxfUndoAddTxfFileId.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C0286D74 (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0289AA4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C028B6DC (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C028F0BC (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C028F928 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C0290A6C (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C0290BA8 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0291D40 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C02924F4 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02932DC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0294968 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x1C0294F1C (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0295F60 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C029613C (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0299A44 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C029B20C (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C029C4C8 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C029C984 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C029E040 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C029F1BC (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x1C029F5A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000C6A0 (NtfsFindRollbackStructByType.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsIsFileStillValid @ 0x1C0136800 (NtfsIsFileStillValid.c)
 */

_QWORD *__fastcall NtfsCheckpointCurrentTransaction(__int64 a1)
{
  _QWORD *result; // rax
  __int64 v3; // rbp
  _QWORD **v4; // r14
  _QWORD *v5; // rsi
  int v6; // eax
  _QWORD **v7; // rsi
  __int64 j; // r8
  _QWORD *v9; // rdi
  __int64 v10; // rbx
  __int64 v11; // rax
  _QWORD *v12; // rdi
  __int64 v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rax
  unsigned int v16; // ecx
  __int64 v17; // rcx
  _QWORD *v18; // rax
  _QWORD *i; // rdi
  __int64 v20; // r9
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v3 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    if ( *(_QWORD *)(a1 + 248) )
      NtfsWriteUsnJournalChanges(a1);
    if ( (*(_DWORD *)(a1 + 16) & 4) != 0 )
    {
      for ( i = *(_QWORD **)(a1 + 144); i != (_QWORD *)(a1 + 144); i = (_QWORD *)*i )
      {
        if ( (*((_DWORD *)i - 19) & 0x10) != 0 && (unsigned __int8)NtfsIsFileStillValid(i - 10) )
          NtfsUpdateStandardInformation(a1, i - 10, 0LL, v20);
      }
      *(_DWORD *)(a1 + 16) &= ~4u;
    }
    NtfsCommitCurrentTransaction(a1);
    v4 = (_QWORD **)(a1 + 160);
    while ( 1 )
    {
      v5 = *v4;
      if ( *v4 == v4 )
        break;
      v12 = v5 - 2;
      NtfsAcquireExclusiveScbEx(a1, v5[2], 4);
      v13 = *(v5 - 2);
      if ( *(_QWORD **)(*v12 + 8LL) != v12 )
        goto LABEL_37;
      v14 = (_QWORD *)v12[1];
      if ( (_QWORD *)*v14 != v12 )
        goto LABEL_37;
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      v15 = v12[4];
      v16 = *(_DWORD *)(v15 + 620);
      if ( *(_DWORD *)(v15 + 616) > v16 )
        *(_DWORD *)(v15 + 616) = v16;
      *(_DWORD *)(v12[4] + 620LL) = -1;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v12[4] + 176LL), 0);
      v17 = *v5;
      if ( *(_QWORD **)(*v5 + 8LL) != v5 || (v18 = (_QWORD *)v5[1], (_QWORD *)*v18 != v5) )
LABEL_37:
        __fastfail(3u);
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      if ( *((_DWORD *)v12 + 10) == 32 )
        ExFreeToPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v5 - 2);
      else
        ExFreePoolWithTag(v5 - 2, 0);
    }
    *(_QWORD *)(a1 + 176) = 0LL;
    if ( !*(_DWORD *)(v3 + 4848) )
    {
      v6 = *(_DWORD *)(a1 + 4);
      if ( (v6 & 0x2000) != 0 )
      {
        *(_DWORD *)(a1 + 4) = v6 & 0xFFFFDFFF;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v3 + 40) + 176LL), 0);
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    v7 = (_QWORD **)(a1 + 272);
    for ( j = 0LL; ; j = (__int64)v9 )
    {
      result = NtfsFindRollbackStructByType(v7, 1831, j);
      v9 = result;
      if ( !result )
        break;
      v10 = result[10];
      if ( v10 )
      {
        result[3] = *(_QWORD *)(v10 + 24);
        v11 = *(_QWORD *)(v10 + 184);
        if ( v10 == *(_QWORD *)(v11 + 48) || v10 == *(_QWORD *)(v11 + 208) )
        {
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v10 + 624), 0LL);
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v10 + 656), 0LL);
        }
        v9[4] = *(_QWORD *)(v10 + 32);
        v9[5] = *(_QWORD *)(v10 + 40);
        v9[6] = *(_QWORD *)(v10 + 448);
        v9[7] = *(_QWORD *)(v10 + 456);
        if ( (*(_DWORD *)(*(_QWORD *)(v10 + 176) + 4LL) & 4) != 0 )
        {
          v9[9] = 0LL;
          v9[8] = 0x7FFFFFFFFFFFFFFFLL;
        }
        *((_DWORD *)v9 + 22) = *(_DWORD *)(v10 + 192) & 0x208;
      }
    }
  }
  return result;
}
