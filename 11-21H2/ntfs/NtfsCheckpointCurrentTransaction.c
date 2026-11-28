/*
 * XREFs of NtfsCheckpointCurrentTransaction @ 0x1C013D040
 * Callers:
 *     NtfsFinishBuffers @ 0x1C0002998 (NtfsFinishBuffers.c)
 *     NtfsTeardownFromLcb @ 0x1C001AA90 (NtfsTeardownFromLcb.c)
 *     NtfsCommonWrite @ 0x1C0020160 (NtfsCommonWrite.c)
 *     NtfsCheckUsnTimeOutWorker @ 0x1C0027A90 (NtfsCheckUsnTimeOutWorker.c)
 *     NtfsFlushVolumeFlushSingleFcb @ 0x1C002B154 (NtfsFlushVolumeFlushSingleFcb.c)
 *     TxfFlushStreamForOpenProcessing @ 0x1C00316D4 (TxfFlushStreamForOpenProcessing.c)
 *     TxfFlushAndInvalidateExistingStructures @ 0x1C0031E20 (TxfFlushAndInvalidateExistingStructures.c)
 *     NtfsCheckpointForVolumeSnapshot @ 0x1C0053BA0 (NtfsCheckpointForVolumeSnapshot.c)
 *     NtfsRepairObjectId @ 0x1C00571B0 (NtfsRepairObjectId.c)
 *     NtfsCleanQuotaFileMetadata @ 0x1C0057A2C (NtfsCleanQuotaFileMetadata.c)
 *     TxfClearDir @ 0x1C0062128 (TxfClearDir.c)
 *     TxfResetRm @ 0x1C0062F08 (TxfResetRm.c)
 *     TxfExtendTopsStream @ 0x1C0063B10 (TxfExtendTopsStream.c)
 *     NtfsZeroRangeInStream @ 0x1C00C6D68 (NtfsZeroRangeInStream.c)
 *     NtfsPersistDelayedAllocation @ 0x1C00CCC90 (NtfsPersistDelayedAllocation.c)
 *     NtfsModifySecurity @ 0x1C00CDEE0 (NtfsModifySecurity.c)
 *     NtfsDeleteAllocation @ 0x1C00CFBD4 (NtfsDeleteAllocation.c)
 *     NtfsOpenSubdirectory @ 0x1C00D3994 (NtfsOpenSubdirectory.c)
 *     NtfsOpenFile @ 0x1C00D5610 (NtfsOpenFile.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00D8340 (NtfsOpenExistingPrefixFcb.c)
 *     TxfOpenFileProcessing @ 0x1C00DEE90 (TxfOpenFileProcessing.c)
 *     NtfsCreateNewFile @ 0x1C00E0570 (NtfsCreateNewFile.c)
 *     NtfsCacheSharedSecurityByDescriptor @ 0x1C00E381C (NtfsCacheSharedSecurityByDescriptor.c)
 *     NtfsOpenNewAttr @ 0x1C00E6918 (NtfsOpenNewAttr.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsWriteUsnCloseRecord @ 0x1C00FDC64 (NtfsWriteUsnCloseRecord.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00FE08C (NtfsRemoveSupersededTarget.c)
 *     NtfsWriteUsnForRenameAndCommit @ 0x1C0100D28 (NtfsWriteUsnForRenameAndCommit.c)
 *     NtfsSetRenameInfo @ 0x1C01019D0 (NtfsSetRenameInfo.c)
 *     NtfsRenameToPrivateDir @ 0x1C0105E90 (NtfsRenameToPrivateDir.c)
 *     NtfsSetLinkInfo @ 0x1C01080E8 (NtfsSetLinkInfo.c)
 *     NtfsSetSparse @ 0x1C010D98C (NtfsSetSparse.c)
 *     NtfsChangeAttributeCompression @ 0x1C010E550 (NtfsChangeAttributeCompression.c)
 *     NtfsTrimUsnJournal @ 0x1C0110538 (NtfsTrimUsnJournal.c)
 *     NtfsCommonFlushBuffers @ 0x1C01159E4 (NtfsCommonFlushBuffers.c)
 *     NtfsFlushAndPurgeScb @ 0x1C0116BC0 (NtfsFlushAndPurgeScb.c)
 *     NtfsFlushUserStream @ 0x1C011CF28 (NtfsFlushUserStream.c)
 *     NtfsCommonClose @ 0x1C011FCC0 (NtfsCommonClose.c)
 *     NtfsChangeAttributeValue @ 0x1C01243F0 (NtfsChangeAttributeValue.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsSetBasicInfo @ 0x1C013550C (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C0137CE0 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C0139D3C (NtfsSetAllocationInfo.c)
 *     NtfsUpdateAllInformation @ 0x1C013B63C (NtfsUpdateAllInformation.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsAddAllocation @ 0x1C0142A6C (NtfsAddAllocation.c)
 *     NtfsRemoveDataAttributes @ 0x1C0146EF8 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C01476B0 (NtfsReplaceAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C0149D50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x1C014AB30 (NtfsPurgeKernelEaWhenUsnIsDisabled.c)
 *     NtfsOpenFcbById @ 0x1C014DFAC (NtfsOpenFcbById.c)
 *     NtfsCommonVolumeOpen @ 0x1C015022C (NtfsCommonVolumeOpen.c)
 *     NtfsZeroData @ 0x1C0152934 (NtfsZeroData.c)
 *     NtfsMountVolume @ 0x1C015F020 (NtfsMountVolume.c)
 *     NtfsFileLevelTrim @ 0x1C01655A8 (NtfsFileLevelTrim.c)
 *     NtfsFlushVolume @ 0x1C01680A0 (NtfsFlushVolume.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C016AEB4 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1C016B894 (TxfAddTxfFileIdInternal.c)
 *     TxfCreateAndAcquireFcb @ 0x1C0173194 (TxfCreateAndAcquireFcb.c)
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT @ 0x1C0173918 (TxfUsnProcessingForFilesOnModifiedListAtEOT.c)
 *     TxfActOnFile @ 0x1C0174CD0 (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0176E48 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C017A0C0 (TxfFsctlModifyRm.c)
 *     TxfIoCreateFile @ 0x1C017C240 (TxfIoCreateFile.c)
 *     NtfsSetReparsePointInternal @ 0x1C017CB84 (NtfsSetReparsePointInternal.c)
 *     TxfDeleteFile @ 0x1C017E1A0 (TxfDeleteFile.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     TxfInitializeTxfSystemDirectory @ 0x1C018D948 (TxfInitializeTxfSystemDirectory.c)
 *     TxfInitializeTxfDir @ 0x1C018DCBC (TxfInitializeTxfDir.c)
 *     TxfInitializeVolume @ 0x1C018ED04 (TxfInitializeVolume.c)
 *     TxfInitializeRootDirScb @ 0x1C0190060 (TxfInitializeRootDirScb.c)
 *     TxfTransMgrCheckpoint @ 0x1C0190928 (TxfTransMgrCheckpoint.c)
 *     TxfMakeRmLive @ 0x1C0191AD0 (TxfMakeRmLive.c)
 *     TxfStartRm @ 0x1C0195FD0 (TxfStartRm.c)
 *     TxfConvertRmPoliciesToClfsPolicies @ 0x1C0198ABC (TxfConvertRmPoliciesToClfsPolicies.c)
 *     TxfScavengeTxfIds @ 0x1C01A5428 (TxfScavengeTxfIds.c)
 *     TxfMarkObjectAsClfsLog @ 0x1C01A7D78 (TxfMarkObjectAsClfsLog.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     TxfRollforwardRedo @ 0x1C01B67A4 (TxfRollforwardRedo.c)
 *     NtfsDeleteUsnJournal @ 0x1C01B7F6C (NtfsDeleteUsnJournal.c)
 *     TxfCleanTxfDir @ 0x1C01B8F04 (TxfCleanTxfDir.c)
 *     TxfEnumerateTxfDir @ 0x1C01B97BC (TxfEnumerateTxfDir.c)
 *     TxfShutdownRm @ 0x1C01B9BF4 (TxfShutdownRm.c)
 *     NtfsIterateMft @ 0x1C01D1D62 (NtfsIterateMft.c)
 *     NtfsDeleteAllocationForward @ 0x1C01F1B68 (NtfsDeleteAllocationForward.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F4D00 (NtfsConsolidateAllFileRecords.c)
 *     NtfsZeroDaxRange @ 0x1C02024BC (NtfsZeroDaxRange.c)
 *     NtfsCompleteLargeAllocation @ 0x1C020E9B8 (NtfsCompleteLargeAllocation.c)
 *     NtfsRemoveReparsePoint @ 0x1C020F43C (NtfsRemoveReparsePoint.c)
 *     NtfsDefragFileInternal @ 0x1C0212264 (NtfsDefragFileInternal.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetCaseSensitiveInfo @ 0x1C021C6F4 (NtfsSetCaseSensitiveInfo.c)
 *     NtfsSetKnownFolderInfo @ 0x1C021CAC8 (NtfsSetKnownFolderInfo.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 *     NtfsStreamRename @ 0x1C021E5C0 (NtfsStreamRename.c)
 *     NtfsChangeVolumeSize @ 0x1C0220BF8 (NtfsChangeVolumeSize.c)
 *     NtfsCreateUsnJournal @ 0x1C0224A88 (NtfsCreateUsnJournal.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C023DDA0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsWriteRawEncrypted @ 0x1C023ECFC (NtfsWriteRawEncrypted.c)
 *     NtfsWriteUsnReason @ 0x1C0240914 (NtfsWriteUsnReason.c)
 *     NtfsRepairPerFileQuota @ 0x1C024B5B0 (NtfsRepairPerFileQuota.c)
 *     NtfsDeleteReparsePoint @ 0x1C024D51C (NtfsDeleteReparsePoint.c)
 *     NtfsWalkAndUpdateSecurityStream @ 0x1C0252B9C (NtfsWalkAndUpdateSecurityStream.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0259F1C (NtfsRepairCheckpointCurrentTransaction.c)
 *     TxfChangeReparsePoint @ 0x1C0269C04 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C026A4C0 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C026A9C8 (TxfCreateBackupFile.c)
 *     TxfDeleteReparsePoint @ 0x1C026B270 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C026B5D0 (TxfFreezeRmForSnapshot.c)
 *     TxfThawRmForSnapshot @ 0x1C026F780 (TxfThawRmForSnapshot.c)
 *     TxfCreateNewRMGuid @ 0x1C027062C (TxfCreateNewRMGuid.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C0272CB8 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C02747C8 (TxfUndoAddTxfFileId.c)
 *     TxfSatisfyFlushForTopsRange @ 0x1C027992C (TxfSatisfyFlushForTopsRange.c)
 *     TxfDoAddRemoveNameWork @ 0x1C027C5E0 (TxfDoAddRemoveNameWork.c)
 *     TxfDoSetShortNameWork @ 0x1C027E138 (TxfDoSetShortNameWork.c)
 *     TxfRedoCreateAttr @ 0x1C0281AC8 (TxfRedoCreateAttr.c)
 *     TxfRedoCreateBackupFile @ 0x1C0282330 (TxfRedoCreateBackupFile.c)
 *     TxfRedoModifySecurityFile @ 0x1C02833C0 (TxfRedoModifySecurityFile.c)
 *     TxfRedoMoveAttr @ 0x1C02834FC (TxfRedoMoveAttr.c)
 *     TxfRedoRemoveAttr @ 0x1C0284668 (TxfRedoRemoveAttr.c)
 *     TxfRedoRenameStream @ 0x1C0284EF0 (TxfRedoRenameStream.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0285C64 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfRedoUndoMoveReparsePoint @ 0x1C02872B4 (TxfRedoUndoMoveReparsePoint.c)
 *     TxfRedoWriteFile @ 0x1C028785C (TxfRedoWriteFile.c)
 *     TxfRedoZeroFlushTops @ 0x1C0288874 (TxfRedoZeroFlushTops.c)
 *     TxfRedoZeroUserRange @ 0x1C0288A50 (TxfRedoZeroUserRange.c)
 *     TxfTransSetAttrSizes @ 0x1C028C1F8 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C028DA60 (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C028ECDC (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C028F184 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C02907D4 (TxfUndoRenameStream.c)
 *     TxfUndoTempBitChangeFile @ 0x1C02918B8 (TxfUndoTempBitChangeFile.c)
 *     NtfsDeleteUsnSpecial @ 0x1C0291C70 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsFindRollbackStructByType @ 0x1C000CD70 (NtfsFindRollbackStructByType.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     _guard_dispatch_icall_nop @ 0x1C0038460 (_guard_dispatch_icall_nop.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00F7760 (NtfsCommitCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C0100E4C (NtfsWriteUsnJournalChanges.c)
 *     NtfsUpdateStandardInformation @ 0x1C0126290 (NtfsUpdateStandardInformation.c)
 *     NtfsIsFileStillValid @ 0x1C012A310 (NtfsIsFileStillValid.c)
 */

_QWORD *__fastcall NtfsCheckpointCurrentTransaction(__int64 a1)
{
  _QWORD *result; // rax
  __int64 v2; // rbp
  int v4; // ecx
  _SLIST_ENTRY **v5; // r14
  _SLIST_ENTRY *v6; // rsi
  int v7; // eax
  _QWORD **v8; // rsi
  __int64 i; // r8
  _QWORD *v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rax
  _SLIST_ENTRY *v13; // rdi
  _SLIST_ENTRY *Next; // rcx
  _SLIST_ENTRY **v15; // rax
  _SLIST_ENTRY *v16; // rax
  unsigned int v17; // ecx
  _SLIST_ENTRY *v18; // rcx
  _SLIST_ENTRY **v19; // rax
  _QWORD *v20; // rdi
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v2 = *(_QWORD *)(a1 + 96);
  v4 = *(_DWORD *)(a1 + 16);
  if ( (v4 & 0x80000) == 0 )
  {
    if ( *(_QWORD *)(a1 + 264) )
    {
      NtfsWriteUsnJournalChanges(a1);
      v4 = *(_DWORD *)(a1 + 16);
    }
    if ( (v4 & 4) != 0 )
    {
      v20 = *(_QWORD **)(a1 + 144);
      if ( v20 != (_QWORD *)(a1 + 144) )
      {
        do
        {
          if ( (*((_DWORD *)v20 - 19) & 0x10) != 0 && NtfsIsFileStillValid((__int64)(v20 - 10)) )
            NtfsUpdateStandardInformation(a1, (__int64)(v20 - 10), 0LL);
          v20 = (_QWORD *)*v20;
        }
        while ( v20 != (_QWORD *)(a1 + 144) );
        v4 = *(_DWORD *)(a1 + 16);
      }
      *(_DWORD *)(a1 + 16) = v4 & 0xFFFFFFFB;
    }
    NtfsCommitCurrentTransaction(a1);
    v5 = (_SLIST_ENTRY **)(a1 + 160);
    while ( 1 )
    {
      v6 = *v5;
      if ( *v5 == (_SLIST_ENTRY *)v5 )
        break;
      v13 = v6 - 1;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v6[1].Next, 4);
      Next = v6[-1].Next;
      if ( *(&v13->Next->Next + 1) != v13 )
        goto LABEL_39;
      v15 = (_SLIST_ENTRY **)*((_QWORD *)&v13->Next + 1);
      if ( *v15 != v13 )
        goto LABEL_39;
      *v15 = Next;
      *((_QWORD *)&Next->Next + 1) = v15;
      v16 = v13[2].Next;
      v17 = *((_DWORD *)&v16[38].Next + 3);
      if ( *((_DWORD *)&v16[38].Next + 2) > v17 )
      {
        *((_DWORD *)&v16[38].Next + 2) = v17;
        v16 = v13[2].Next;
      }
      *((_DWORD *)&v16[38].Next + 3) = -1;
      NtfsReleaseFcbEx(a1, (__int64)v13[2].Next[11].Next, 0);
      v18 = v6->Next;
      if ( *(&v6->Next->Next + 1) != v6 || (v19 = (_SLIST_ENTRY **)*((_QWORD *)&v6->Next + 1), *v19 != v6) )
LABEL_39:
        __fastfail(3u);
      *v19 = v18;
      *((_QWORD *)&v18->Next + 1) = v19;
      if ( *((_DWORD *)&v13[2].Next + 2) == 32 )
      {
        ++unk_1C00A921C;
        if ( ExQueryDepthSList(&NtfsDeallocatedRecordsLookasideList) >= unk_1C00A9210 )
        {
          ++unk_1C00A9220;
          unk_1C00A9238(&v6[-1]);
        }
        else
        {
          ExpInterlockedPushEntrySList(&NtfsDeallocatedRecordsLookasideList, v6 - 1);
        }
      }
      else
      {
        ExFreePoolWithTag(&v6[-1], 0);
      }
    }
    *(_QWORD *)(a1 + 176) = 0LL;
    if ( !*(_DWORD *)(v2 + 4832) )
    {
      v7 = *(_DWORD *)(a1 + 4);
      if ( (v7 & 0x2000) != 0 )
      {
        *(_DWORD *)(a1 + 4) = v7 & 0xFFFFDFFF;
        NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v2 + 40) + 176LL), 0);
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x2000u;
    v8 = (_QWORD **)(a1 + 224);
    for ( i = 0LL; ; i = (__int64)v10 )
    {
      result = NtfsFindRollbackStructByType(v8, 1831, i);
      v10 = result;
      if ( !result )
        break;
      v11 = result[10];
      if ( v11 )
      {
        result[3] = *(_QWORD *)(v11 + 24);
        v12 = *(_QWORD *)(v11 + 184);
        if ( v11 == *(_QWORD *)(v12 + 48) || v11 == *(_QWORD *)(v12 + 208) )
        {
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v11 + 624), 0LL);
          FsRtlTruncateLargeMcb((PLARGE_MCB)(v11 + 656), 0LL);
        }
        v10[4] = *(_QWORD *)(v11 + 32);
        v10[5] = *(_QWORD *)(v11 + 40);
        v10[6] = *(_QWORD *)(v11 + 448);
        v10[7] = *(_QWORD *)(v11 + 456);
        if ( (*(_DWORD *)(*(_QWORD *)(v11 + 176) + 4LL) & 4) != 0 )
        {
          v10[9] = 0LL;
          v10[8] = 0x7FFFFFFFFFFFFFFFLL;
        }
        *((_DWORD *)v10 + 22) = *(_DWORD *)(v11 + 192) & 0x208;
      }
    }
  }
  return result;
}
