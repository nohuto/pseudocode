/*
 * XREFs of NtfsCheckpointCurrentTransaction @ 0x1C0114BF4
 * Callers:
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsTeardownFromLcb @ 0x1C001B8C0 (NtfsTeardownFromLcb.c)
 *     NtfsFinishBuffers @ 0x1C001FD50 (NtfsFinishBuffers.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002A7D4 (NtfsFlushVolumeFlushSingleFcb.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C002DEF0 (NtfsCheckUsnTimeOutWorker.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C002F6C4 (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0032E20 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C00566BC (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C0059520 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C0059DA4 (NtfsCleanQuotaFileMetadata.c)
 *     TxfClearDir @ 0x1C00654E0 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C00662B8 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C0066E84 (TxfExtendTopsStream.c)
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
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FC38 (NtfsSetReparsePointInternal.c)
 *     NtfsSetSparse @ 0x1C014169C (NtfsSetSparse.c)
 *     NtfsChangeAttributeCompression @ 0x1C0142D98 (NtfsChangeAttributeCompression.c)
 *     NtfsTrimUsnJournal @ 0x1C0145BB4 (NtfsTrimUsnJournal.c)
 *     NtfsModifySecurity @ 0x1C0146B90 (NtfsModifySecurity.c)
 *     NtfsPersistDelayedAllocation @ 0x1C01538C0 (NtfsPersistDelayedAllocation.c)
 *     NtfsSetLinkInfo @ 0x1C015A744 (NtfsSetLinkInfo.c)
 *     NtfsDeleteUsnJournal @ 0x1C015D910 (NtfsDeleteUsnJournal.c)
 *     NtfsOpenFcbById @ 0x1C0160038 (NtfsOpenFcbById.c)
 *     NtfsRemoveDataAttributes @ 0x1C0160F3C (NtfsRemoveDataAttributes.c)
 *     NtfsCommonVolumeOpen @ 0x1C0161E4C (NtfsCommonVolumeOpen.c)
 *     NtfsZeroData @ 0x1C0165B68 (NtfsZeroData.c)
 *     NtfsMountVolume @ 0x1C016EA90 (NtfsMountVolume.c)
 *     NtfsFileLevelTrim @ 0x1C01747EC (NtfsFileLevelTrim.c)
 *     NtfsFlushVolume @ 0x1C0177120 (NtfsFlushVolume.c)
 *     TxfActOnFile @ 0x1C017E9BC (TxfActOnFile.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C01808C0 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0180F38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0181CBC (TxfCreateAndAcquireFcb.c)
 *     TxfFsctlModifyRm @ 0x1C0184C6C (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C01860CC (TxfIoCreateFile.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A850 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C018C28C (TxfAddTxfFileIdInternal.c)
 *     TxfDeleteFile @ 0x1C018EDF0 (TxfDeleteFile.c)
 *     TxfStartRm @ 0x1C01981E0 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C019AFBC (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfMakeRmLive @ 0x1C019BB8C (TxfMakeRmLive.c)
 *     TxfInitializeVolume @ 0x1C019E800 (TxfInitializeVolume.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C019F7CC (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTopsStream @ 0x1C019FB3C (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfDir @ 0x1C01A30F8 (TxfInitializeTxfDir.c)
 *     TxfInitializeRootDirScb @ 0x1C01A5860 (TxfInitializeRootDirScb.c)
 *     TxfTransMgrCheckpoint @ 0x1C01A612C (TxfTransMgrCheckpoint.c)
 *     TxfScavengeTxfIds @ 0x1C01ACE88 (TxfScavengeTxfIds.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01AF930 (TxfMarkObjectAsClfsLog.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78A0 (NtfsSetupUsnJournal.c)
 *     TxfRollforwardRedo @ 0x1C01BF3B4 (TxfRollforwardRedo.c)
 *     TxfCleanTxfDir @ 0x1C01C2D7C (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01C392C (TxfEnumerateTxfDir.c)
 *     TxfShutdownRm @ 0x1C01C3DA4 (TxfShutdownRm.c)
 *     NtfsIterateMft @ 0x1C01DEEDE (NtfsIterateMft.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FF8E0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroDaxRange @ 0x1C020B948 (NtfsZeroDaxRange.c)
 *     NtfsCompleteLargeAllocation @ 0x1C02180AC (NtfsCompleteLargeAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1C021881C (NtfsRemoveReparsePoint.c)
 *     NtfsDefragFileInternal @ 0x1C021B728 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DB3C (NtfsEncryptDecryptOnline.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C0225AE4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetKnownFolderInfo @ 0x1C0225EE4 (NtfsSetKnownFolderInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C02263E8 (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C02279E4 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C0229DB4 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C022DC74 (NtfsCreateUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C02401F4 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0246E80 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C0247E78 (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C0249B10 (NtfsWriteUsnReason.c)
 *     NtfsRepairPerFileQuota @ 0x1C0254400 (NtfsRepairPerFileQuota.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C025A320 (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0261AC8 (NtfsRepairCheckpointCurrentTransaction.c)
 *     TxfChangeReparsePoint @ 0x1C02771E4 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C0277AF8 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C027800C (TxfCreateBackupFile.c)
 *     TxfDeleteReparsePoint @ 0x1C0278934 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0278C98 (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C027CF4C (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C027DEE8 (TxfCreateNewRMGuid.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C02805E4 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C028216C (TxfUndoAddTxfFileId.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C0286B74 (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C02898A4 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C028B4DC (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C028EEBC (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C028F728 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C029086C (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C02909A8 (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0291B40 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C02922F4 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02930DC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C0294768 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x1C0294D1C (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0295D60 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C0295F3C (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C0299844 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C029B00C (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C029C2C8 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C029C784 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C029DE40 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C029EFBC (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x1C029F3A0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C000A1F0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000C6A0 (NtfsFindRollbackStructByType.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000EE90 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00DC460 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E87BC (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateStandardInformation @ 0x1C0131B60 (NtfsUpdateStandardInformation.c)
 *     NtfsIsFileStillValid @ 0x1C01368C0 (NtfsIsFileStillValid.c)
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
