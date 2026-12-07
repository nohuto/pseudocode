/*
 * XREFs of NtfsCheckpointCurrentTransaction
 * Callers:
 *     NtfsAddAllocation
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCheckpointForVolumeSnapshot
 *     NtfsCheckUsnTimeOutWorker
 *     NtfsCleanQuotaFileMetadata
 *     NtfsCommonCleanup
 *     NtfsCommonClose
 *     NtfsCommonCreate
 *     NtfsCommonFlushBuffers
 *     NtfsCommonVolumeOpen
 *     NtfsCommonWrite
 *     NtfsCompleteLargeAllocation
 *     NtfsConsolidateAllFileRecords
 *     NtfsCreateNewFile
 *     NtfsCreateUsnJournal
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationForward
 *     NtfsDeleteFile
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteUsnJournal
 *     NtfsDeleteUsnSpecial
 *     NtfsEncryptDecryptOnline
 *     NtfsFileLevelTrim
 *     NtfsFinishBuffers
 *     NtfsFlushAndPurgeScb
 *     NtfsFlushUserStream
 *     NtfsFlushVolume
 *     NtfsFlushVolumeFlushSingleFcb
 *     NtfsIterateMft
 *     NtfsModifySecurity
 *     NtfsMountVolume
 *     NtfsOpenExistingPrefixFcb
 *     NtfsOpenFcbById
 *     NtfsOpenFile
 *     NtfsOpenNewAttr
 *     NtfsOpenSubdirectory
 *     NtfsPersistDelayedAllocation
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPurgeKernelEaWhenUsnIsDisabled
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveReparsePoint
 *     NtfsRemoveSupersededTarget
 *     NtfsRenameToPrivateDir
 *     NtfsRepairCheckpointCurrentTransaction
 *     NtfsRepairObjectId
 *     NtfsRepairPerFileQuota
 *     NtfsReplaceAttribute
 *     NtfsSetAllocationInfo
 *     NtfsSetBasicInfo
 *     NtfsSetCaseSensitiveInfo
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetKnownFolderInfo
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     NtfsSetSparse
 *     NtfsSetupUsnJournal
 *     NtfsStreamRename
 *     NtfsTeardownFromLcb
 *     NtfsTrimUsnJournal
 *     NtfsUpdateAllInformation
 *     NtfsUsnTrackModifiedRanges
 *     NtfsWalkAndUpdateSecurityStream
 *     NtfsWriteRawEncrypted
 *     NtfsWriteUsnCloseRecord
 *     NtfsWriteUsnForRenameAndCommit
 *     NtfsWriteUsnReason
 *     NtfsZeroData
 *     NtfsZeroDaxRange
 *     NtfsZeroRangeInStream
 *     TxfActOnFile
 *     TxfAddTxfFileIdInternal
 *     TxfChangeReparsePoint
 *     TxfCleanTxfDir
 *     TxfClearDir
 *     TxfConvertRmPoliciesToClfsPolicies
 *     TxfCreateAndAcquireFcb
 *     TxfCreateBackupAttr
 *     TxfCreateBackupFile
 *     TxfCreateNewRMGuid
 *     TxfDeleteFile
 *     TxfDeleteReparsePoint
 *     TxfDoAddRemoveNameWork
 *     TxfDoSetShortNameWork
 *     TxfEnumerateTxfDir
 *     TxfExtendTopsStream
 *     TxfFlushAndInvalidateExistingStructures
 *     TxfFlushStreamForOpenProcessing
 *     TxfFreezeRmForSnapshot
 *     TxfFsctlModifyRm
 *     TxfFsctlWriteBackupInformation
 *     TxfInitializeRootDirScb
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfInitializeVolume
 *     TxfIoCreateFile
 *     TxfMakeRmLive
 *     TxfMarkObjectAsClfsLog
 *     TxfOpenFileProcessing
 *     TxfPrepareFileForTxfLogging
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoModifySecurityFile
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoMoveReparsePoint
 *     TxfRedoWriteFile
 *     TxfRedoZeroFlushTops
 *     TxfRedoZeroUserRange
 *     TxfResetRm
 *     TxfRollforwardRedo
 *     TxfSatisfyFlushForTopsRange
 *     TxfScavengeTxfIds
 *     TxfShutdownRm
 *     TxfStartRm
 *     TxfThawRmForSnapshot
 *     TxfTransMgrCheckpoint
 *     TxfTransSetAttrSizes
 *     TxfUndoAddTxfFileId
 *     TxfUndoCreateAttr
 *     TxfUndoModifySecurityFile
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUndoTempBitChangeFile
 *     TxfUsnProcessingForFilesOnModifiedListAtEOT
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     NtfsAcquireExclusiveScbEx
 *     NtfsCommitCurrentTransaction
 *     NtfsFindRollbackStructByType
 *     NtfsIsFileStillValid
 *     NtfsReleaseFcbEx
 *     NtfsUpdateStandardInformation
 *     NtfsWriteUsnJournalChanges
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
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  result = &retaddr;
  v3 = *(_QWORD *)(a1 + 96);
  if ( (*(_DWORD *)(a1 + 16) & 0x80000) == 0 )
  {
    if ( *(_QWORD *)(a1 + 248) )
    {
      NtfsWriteUsnJournalChanges(a1);
    }
    if ( (*(_DWORD *)(a1 + 16) & 4) != 0 )
    {
      for ( i = *(_QWORD **)(a1 + 144); i != (_QWORD *)(a1 + 144); i = (_QWORD *)*i )
      {
        if ( (*((_DWORD *)i - 19) & 0x10) != 0 && NtfsIsFileStillValid((__int64)(i - 10)) )
        {
          NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, (__int64)(i - 10), 0LL);
        }
      }
      *(_DWORD *)(a1 + 16) &= ~4u;
    }
    NtfsCommitCurrentTransaction(a1);
    v4 = (_QWORD **)(a1 + 160);
    while ( 1 )
    {
      v5 = *v4;
      if ( *v4 == v4 )
      {
        break;
      }
      v12 = v5 - 2;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5[2], 4);
      v13 = *(v5 - 2);
      if ( *(_QWORD **)(*v12 + 8LL) != v12 )
      {
        goto LABEL_37;
      }
      v14 = (_QWORD *)v12[1];
      if ( (_QWORD *)*v14 != v12 )
      {
        goto LABEL_37;
      }
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      v15 = v12[4];
      v16 = *(_DWORD *)(v15 + 620);
      if ( *(_DWORD *)(v15 + 616) > v16 )
      {
        *(_DWORD *)(v15 + 616) = v16;
      }
      *(_DWORD *)(v12[4] + 620LL) = -1;
      NtfsReleaseFcbEx(a1, *(_QWORD *)(v12[4] + 176LL), 0);
      v17 = *v5;
      if ( *(_QWORD **)(*v5 + 8LL) != v5 || (v18 = (_QWORD *)v5[1], (_QWORD *)*v18 != v5) )
      {
LABEL_37:
        __fastfail(3u);
      }
      *v18 = v17;
      *(_QWORD *)(v17 + 8) = v18;
      if ( *((_DWORD *)v12 + 10) == 32 )
      {
        ExFreeToPagedLookasideList(&NtfsDeallocatedRecordsLookasideList, v5 - 2);
      }
      else
      {
        ExFreePoolWithTag(v5 - 2, 0);
      }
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
      {
        break;
      }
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
