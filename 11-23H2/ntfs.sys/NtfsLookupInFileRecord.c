/*
 * XREFs of NtfsLookupInFileRecord
 * Callers:
 *     DeleteIndexBuffer
 *     FindFirstIndexEntry
 *     FindMoveableIndexRoot
 *     MoveAttributeToOwnRecord
 *     NtfsAddAllocation
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddAttributeAllocation
 *     NtfsAddLinkInformationToBuffer
 *     NtfsAddNameToParent
 *     NtfsAddSparseAllocation
 *     NtfsAddStreamLayoutEntryToBuffer
 *     NtfsAddToAttributeList
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsAllocateMftRecord
 *     NtfsBlockMftRecordAllocation
 *     NtfsCalculateFcbAllocatedClusterCount
 *     NtfsCalculateQuotaAdjustment
 *     NtfsChangeAttributeCompression
 *     NtfsChangeAttributeValue
 *     NtfsChangeVolumeSize
 *     NtfsCleanAttributeList
 *     NtfsCleanFileAndDirectoryMetadataWorker
 *     NtfsClearPerFileQuota
 *     NtfsCommonCleanup
 *     NtfsCommonQueryEa
 *     NtfsCommonSetEa
 *     NtfsConsolidateAllFileRecords
 *     NtfsConvertToNonresident
 *     NtfsCreateAttribute
 *     NtfsCreateAttributeWithAllocation
 *     NtfsCreateAttributeWithValue
 *     NtfsCreateCorruptLog
 *     NtfsDeallocateMftRecord
 *     NtfsDefragFileInternal
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteFile
 *     NtfsDeleteFromAttributeList
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteReparsePoint
 *     NtfsDeleteUsnWorker
 *     NtfsEncryptDecryptOnline
 *     NtfsFindNameViaFlags
 *     NtfsFlushFcbFileRecords
 *     NtfsGetAllocatedClustersCount
 *     NtfsGetAttributeListSize
 *     NtfsGetObjectIdInternal
 *     NtfsGetPurgeKernelEAState
 *     NtfsGetReparsePoint
 *     NtfsGetReparsePointValue
 *     NtfsGetRetrievalPointers
 *     NtfsGetVolumeInformation
 *     NtfsGrowMftsAttributeListAllocation
 *     NtfsGrowStandardInformation
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeDirectory
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeFileInDirectory
 *     NtfsInitializeRepairLog
 *     NtfsInitializeStorageReserve
 *     NtfsInitializeUpcaseInfo
 *     NtfsIsFileDeleteable
 *     NtfsIsSparseStreamRemaining
 *     NtfsIsVolumeDirty
 *     NtfsLoadSecurityDescriptor
 *     NtfsLookupEasOnFile
 *     NtfsLookupLcnWorker
 *     NtfsLookupPrimaryLink
 *     NtfsLookupRealAllocationInternal
 *     NtfsMapExistingEas
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsModifyAttributeFlags
 *     NtfsModifySecurity
 *     NtfsMountVolume
 *     NtfsMoveAllocationRange
 *     NtfsMoveLinkToNewDir
 *     NtfsMoveQuotaOwner
 *     NtfsNameIsStillPresent
 *     NtfsNonCachedResidentRead
 *     NtfsOpenAttributeInExistingFile
 *     NtfsOpenFile
 *     NtfsOverwriteAttr
 *     NtfsPerformHotFix
 *     NtfsPrefetchFile
 *     NtfsPrepareForUpdateDuplicate
 *     NtfsProcessRepairVerbConnect
 *     NtfsProcessRepairVerbFRSAllocate
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsProcessRepairVerbInvalidSid
 *     NtfsProcessRepairVerbOrphanChildFRS
 *     NtfsPurgeKernelEA
 *     NtfsQueryAlternateNameInfo
 *     NtfsQueryBadRanges
 *     NtfsQueryCompressedFileSize
 *     NtfsQueryDaxExtentsInternal
 *     NtfsQueryDirectory
 *     NtfsQueryEaInfo
 *     NtfsQueryFileLayoutWorker
 *     NtfsQueryLinksInfo
 *     NtfsQueryStandardInfo
 *     NtfsQueryStreamsInfo
 *     NtfsReadUsnWorker
 *     NtfsReallocateRange
 *     NtfsRearrangeFile
 *     NtfsRedoAttribute
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveLink
 *     NtfsRemoveLinkViaFlags
 *     NtfsRemoveReparsePoint
 *     NtfsRenameAttributePriv
 *     NtfsRenameLinkInDir
 *     NtfsRepairCopiesInternal
 *     NtfsReplaceAttribute
 *     NtfsReplaceFileEas
 *     NtfsResidentWrite
 *     NtfsResizeCorruptLog
 *     NtfsScanFileMetadataUsage
 *     NtfsScanMftBitmap
 *     NtfsScrubDataInternal
 *     NtfsSetAllocationInfo
 *     NtfsSetAndGetVolumeTimes
 *     NtfsSetEncryption
 *     NtfsSetEndOfFileInfo
 *     NtfsSetFsLabelInfo
 *     NtfsSetObjectIdInternal
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     NtfsSetTotalAllocatedField
 *     NtfsSetupUsnJournal
 *     NtfsSetVolumeInformationFlags
 *     NtfsSetZeroOnDeallocate
 *     NtfsShuffleFile
 *     NtfsStoreSecurityDescriptor
 *     NtfsStreamRename
 *     NtfsUpdateAttributeListLastCompactedSize
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFcbAndScb
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileNameInParent
 *     NtfsUpdateFileQuota
 *     NtfsUpdateFileRecordUsn
 *     NtfsUpdateIndexScbFromAttribute
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateRecordAllocationContext
 *     NtfsUpdateRepairConfigurationFlags
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateStandardInformation
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUpdateVolumeInfo
 *     NtfsUpgradeAttributeDefTable
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     NtfsUsnTrackModifiedRanges
 *     NtfsWalkUpTree
 *     NtfsWriteFileSizes
 *     NtfsZeroRangeInStream
 *     NtOfsCreateAttributeEx
 *     NtOfsCreateIndex
 *     NtOfsDeleteAttribute
 *     NtOfsDeleteIndex
 *     NtOfsPutData
 *     NtOfsSetLength
 *     PushIndexRoot
 *     SplitFileRecord
 *     TxfAddTxfDataAttributeInternal
 *     TxfBuildIsolatedNormalizedName
 *     TxfClearTxfDataAttribute
 *     TxfCreateBackupAttr
 *     TxfDoAddRemoveNameWork
 *     TxfDoModifySecurityWork
 *     TxfFsctlWriteBackupInformation
 *     TxfGetBackupFcb
 *     TxfInitializeRootDirScb
 *     TxfInitializeTopsStream
 *     TxfInitializeTxfDir
 *     TxfInitializeTxfSystemDirectory
 *     TxfMoveAttrToDifferentFile
 *     TxfOpenNamedAttribute
 *     TxfOverwriteAttribute
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfPrepareToMoveAttribute
 *     TxfReadTopsMetadataStream
 *     TxfReadTxfDataAttribute
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoMoveReparsePoint
 *     TxfResetRm
 *     TxfResolveShortNameConflict
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 *     TxfUndoCreateAttr
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 * Callees:
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsFindInFileRecord
 *     NtfsLookupExternalAttribute
 *     NtfsMapStream
 *     NtfsRaiseFsLimitationStatusInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReadFileRecord
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 */

char __fastcall NtfsLookupInFileRecord(
        _LIST_ENTRY *a1,
        __int64 a2,
        int *a3,
        __int64 a4,
        PCUNICODE_STRING a5,
        _QWORD *a6,
        BOOLEAN a7,
        void *a8,
        unsigned int a9,
        unsigned __int64 a10)
{
  unsigned __int64 v10; // rbx
  unsigned int v12; // ebp
  void *v15; // rdx
  PVOID v16; // r8
  unsigned __int64 v17; // rsi
  unsigned int *v18; // rdi
  int v19; // eax
  __int64 v20; // rcx
  unsigned __int64 v22; // rdx
  _QWORD *v23; // r13
  _QWORD *v24; // r15
  unsigned int v25; // edx
  __int64 v26; // rax
  void *v27; // rcx
  __int16 *v28; // rcx
  __int64 v29; // r9
  _DWORD *v30; // r14
  _DWORD *v31; // r14
  int ConstantNameB; // [rsp+28h] [rbp-80h]
  char v33; // [rsp+30h] [rbp-78h]
  void *Source1; // [rsp+38h] [rbp-70h]
  PVOID v35; // [rsp+50h] [rbp-58h] BYREF
  PVOID v36; // [rsp+58h] [rbp-50h] BYREF
  __int16 *v37; // [rsp+60h] [rbp-48h]
  UNICODE_STRING v38; // [rsp+68h] [rbp-40h] BYREF

  v10 = a10;
  v12 = a4;
  v15 = *(void **)(a10 + 16);
  if ( v15 )
  {
    v18 = *(unsigned int **)a10;
    if ( !*(_BYTE *)(a10 + 25) )
    {
      if ( !*(_BYTE *)(a10 + 24) )
      {
        v18 = (unsigned int *)((char *)v18 + v18[1]);
      }
      v22 = *(_QWORD *)(a10 + 8);
      if ( (unsigned __int64)v18 < v22 || (unsigned __int64)v18 >= v22 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
      {
        v30 = (_DWORD *)(a2 + 8);
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xA8000354B3LL, a4, v30, 0LL, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xA8000354B3LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x354B3u);
        }
        NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, (_DWORD)v30, 0, 218291LL);
        __debugbreak();
      }
      *(_BYTE *)(a10 + 24) = 0;
      if ( *v18 == -1 )
      {
        return 0;
      }
      if ( !v18[1] )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x50000354C2LL, a4, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, (__int64)v18, (_LIST_ENTRY *)0x50000354C2LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x354C2u);
        }
        NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, a2 + 8, a2, 218306LL);
        __debugbreak();
      }
      if ( (_DWORD)a4 )
      {
        return NtfsFindInFileRecord(a1, a2, v18, (unsigned __int64 *)v10, v12, a5, a7, a8, a9, 0LL);
      }
LABEL_22:
      *(_QWORD *)v10 = v18;
      return 1;
    }
    v16 = *(PVOID *)(a10 + 8);
    v17 = *(_QWORD *)a10;
    v36 = v16;
    a10 = 0LL;
    *(_BYTE *)(v10 + 25) = 0;
    v35 = v15;
  }
  else
  {
    v35 = 0LL;
    v36 = 0LL;
    a10 = 0LL;
    NtfsReadFileRecord((__int64)a1, *(_QWORD *)(a2 + 96), a2, a3, *(__int128 **)(v10 + 80), &v35, &v36, &a10);
    v16 = v36;
    v17 = a10;
    *(_QWORD *)(v10 + 16) = v35;
    v18 = (unsigned int *)v17;
    *(_QWORD *)(v10 + 8) = v16;
    *(_QWORD *)(v10 + 40) = 0LL;
    *(_QWORD *)(v10 + 48) = 0LL;
  }
  if ( a3 && *a3 != *(_DWORD *)(a2 + 8) && v12 == 16 && *v18 == 16 )
  {
    goto LABEL_22;
  }
  v19 = *(_DWORD *)v17;
  if ( *(_DWORD *)v17 > 0x20u )
  {
LABEL_11:
    if ( v12 && (v12 != 16 || *v18 != 16) )
    {
      return NtfsFindInFileRecord(a1, a2, v18, (unsigned __int64 *)v10, v12, a5, a7, a8, a9, 0LL);
    }
    goto LABEL_22;
  }
  while ( 1 )
  {
    v20 = *(unsigned int *)(v17 + 4);
    if ( !(_DWORD)v20 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x4F00035449LL, a4, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v17, (_LIST_ENTRY *)0x4F00035449LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35449u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, a2 + 8, a2, 218185LL);
      __debugbreak();
    }
    if ( v19 == 32 )
    {
      break;
    }
    v17 += v20;
    if ( v17 < (unsigned __int64)v16 || v17 >= (unsigned __int64)v16 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      v31 = (_DWORD *)(a2 + 8);
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xA800035497LL, a4, v31, 0LL, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xA800035497LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35497u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, (_DWORD)v31, 0, 218263LL);
      __debugbreak();
    }
    v19 = *(_DWORD *)v17;
    if ( *(_DWORD *)v17 > 0x20u )
    {
      goto LABEL_11;
    }
  }
  *(_QWORD *)v10 = v17;
  if ( v12 == 32 )
  {
    return 1;
  }
  *(_QWORD *)(v10 + 48) = v17;
  v38 = 0LL;
  LOBYTE(a10) = 0;
  v23 = (_QWORD *)(v10 + 40);
  v24 = (_QWORD *)(v10 + 56);
  if ( *(_BYTE *)(v17 + 8) )
  {
    v38.Length = 2 * *(unsigned __int8 *)(v17 + 9);
    v38.MaximumLength = v38.Length;
    v38.Buffer = (PWCH)(v17 + *(unsigned __int16 *)(v17 + 10));
    v28 = NtfsCreateScb((__int64)a1, a2, *(_DWORD *)v17, &v38, 0, 0LL, (char *)&a10);
    v37 = v28;
    if ( (*((_DWORD *)v28 + 48) & 0x20) == 0 )
    {
      NtfsUpdateScbFromAttribute((__int64)a1, (__int64)v28, v17);
      v28 = v37;
    }
    NtfsCreateInternalAttributeStream((__int64)a1, (__int64)v28, 0, 0, (__int64)L"&(", 0LL);
    v29 = *(unsigned int *)(v17 + 48);
    if ( (unsigned int)v29 > 0x40000 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000427, 0x3114Fu);
      }
      NtfsRaiseFsLimitationStatusInternal(3, (__int64)a1, a2, *(_QWORD *)(v17 + 48), 201039LL, ConstantNameB, v33);
    }
    NtfsMapStream(a1, (__int64)v37, 0LL, v29, (PVOID *)(v10 + 40), (PVOID *)(v10 + 56));
    v25 = *(_DWORD *)(v17 + 48);
  }
  else
  {
    *v24 = v17 + *(unsigned __int16 *)(v17 + 20);
    v25 = *(_DWORD *)(v17 + 16);
    *v23 = *(_QWORD *)(v10 + 16);
    *(_QWORD *)(v10 + 16) = 0LL;
  }
  v26 = *v24 + v25;
  *(_QWORD *)(v10 + 32) = *v24;
  *(_QWORD *)(v10 + 64) = v26;
  if ( *(_BYTE *)(v17 + 8) )
  {
    *(_QWORD *)(v10 + 72) = *v23;
    *v23 = *(_QWORD *)(v10 + 16);
LABEL_38:
    *(_QWORD *)(v10 + 16) = 0LL;
    goto LABEL_32;
  }
  v27 = *(void **)(v10 + 16);
  if ( v27 )
  {
    CcUnpinData(v27);
    goto LABEL_38;
  }
LABEL_32:
  LODWORD(Source1) = a9;
  return NtfsLookupExternalAttribute(a1, a2, v12, (__int64)a5, a6, a7, a8, (size_t)Source1, (unsigned int **)v10);
}
