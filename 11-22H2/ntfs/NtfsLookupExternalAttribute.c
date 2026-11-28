/*
 * XREFs of NtfsLookupExternalAttribute @ 0x1C00D19E0
 * Callers:
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C0001650 (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C0019B20 (NtfsLookupRealAllocationInternal.c)
 *     NtfsMergeFileRecords2 @ 0x1C00CA714 (NtfsMergeFileRecords2.c)
 *     NtfsLookupPrimaryLink @ 0x1C00CEC10 (NtfsLookupPrimaryLink.c)
 *     NtfsQueryStreamsInfo @ 0x1C00CFFBC (NtfsQueryStreamsInfo.c)
 *     NtfsFlushFcbFileRecords @ 0x1C00D39A8 (NtfsFlushFcbFileRecords.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00E4880 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00E7E08 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLink @ 0x1C00ECD88 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED47C (NtfsRemoveLinkViaFlags.c)
 *     NtfsUpdateNormalizedName @ 0x1C00EEC10 (NtfsUpdateNormalizedName.c)
 *     NtfsNameIsStillPresent @ 0x1C00EF254 (NtfsNameIsStillPresent.c)
 *     NtfsReadUsnWorker @ 0x1C00F6520 (NtfsReadUsnWorker.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00FCEE0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00FFC70 (NtfsWalkUpTree.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C0117890 (NtfsIsSparseStreamRemaining.c)
 *     NtfsDeleteAllocationInternal @ 0x1C011CF0C (NtfsDeleteAllocationInternal.c)
 *     NtfsIsFileDeleteable @ 0x1C0126874 (NtfsIsFileDeleteable.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C012BF40 (NtfsUpdateDuplicateInfo.c)
 *     NtfsUpdateFileNameInParent @ 0x1C012C510 (NtfsUpdateFileNameInParent.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     MoveAttributeToOwnRecord @ 0x1C013CD54 (MoveAttributeToOwnRecord.c)
 *     SplitFileRecord @ 0x1C013DE14 (SplitFileRecord.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C015D0B0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsRemoveDataAttributes @ 0x1C0160E7C (NtfsRemoveDataAttributes.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C01687C0 (NtfsQueryAlternateNameInfo.c)
 *     NtfsQueryLinksInfo @ 0x1C0169C38 (NtfsQueryLinksInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0188440 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C018A880 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C018E7EC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsInitializeStorageReserve @ 0x1C0191760 (NtfsInitializeStorageReserve.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0197A30 (NtfsInitializeUpcaseInfo.c)
 *     TxfInitializeTopsStream @ 0x1C019FB6C (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C01A1780 (NtfsInitializeRepairLog.c)
 *     NtfsScanMftBitmap @ 0x1C01B3554 (NtfsScanMftBitmap.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78D0 (NtfsSetupUsnJournal.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C01DC1DC (NtfsAddLinkInformationToBuffer.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01DE270 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetBitmapBits @ 0x1C01DEBF4 (NtfsSetBitmapBits.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01FFAE0 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C0201BD4 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C0201F14 (NtfsMergeFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C0203BC0 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C0204490 (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0204DE8 (NtfsUpdateFileNameFlags.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsSetShortNameInfo @ 0x1C02265E8 (NtfsSetShortNameInfo.c)
 *     NtfsLookupLcnWorker @ 0x1C0231FA0 (NtfsLookupLcnWorker.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0251B24 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C025F27C (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0276E54 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C027A234 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C0289AA4 (TxfDoAddRemoveNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C02932DC (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfResolveShortNameConflict @ 0x1C02964B0 (TxfResolveShortNameConflict.c)
 *     NtOfsDeleteIndex @ 0x1C02A1F38 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C00378D0 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCollateNames @ 0x1C00D1E24 (NtfsCollateNames.c)
 *     NtfsReadFileRecord @ 0x1C00FEA00 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00FF040 (NtfsFindInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsLookupExternalAttribute(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        PCUNICODE_STRING ConstantNameB,
        _QWORD *a5,
        char a6,
        void *Source1,
        size_t Size,
        __int64 a9)
{
  char v10; // r12
  __int64 v11; // rax
  PCUNICODE_STRING v14; // rbp
  unsigned __int64 v16; // rbx
  const WCHAR *v17; // r8
  unsigned __int64 v18; // rdx
  void *v19; // rcx
  int v20; // r9d
  void **v21; // r14
  unsigned __int64 v22; // rax
  unsigned __int64 v23; // rdi
  unsigned __int64 v24; // rcx
  __int64 v25; // rax
  unsigned __int16 v26; // ax
  WCHAR *v27; // rcx
  void *v28; // rcx
  unsigned __int64 v29; // rbp
  unsigned __int64 v30; // rdi
  char v31; // r14
  int v33; // eax
  unsigned __int16 v34; // dx
  int v35; // eax
  int v36; // eax
  PCUNICODE_STRING ConstantNameBa; // [rsp+28h] [rbp-90h]
  char v38; // [rsp+50h] [rbp-68h]
  int v39; // [rsp+54h] [rbp-64h]
  const WCHAR *v40; // [rsp+58h] [rbp-60h]
  __int64 v41; // [rsp+60h] [rbp-58h] BYREF
  __int64 v42; // [rsp+68h] [rbp-50h] BYREF
  UNICODE_STRING Buf2; // [rsp+70h] [rbp-48h] BYREF
  __int64 v46; // [rsp+100h] [rbp+48h]

  v10 = 0;
  v11 = *(_QWORD *)(a1 + 96);
  v38 = 0;
  v14 = ConstantNameB;
  v16 = *(_QWORD *)(a9 + 32);
  v17 = *(const WCHAR **)(v11 + 784);
  v18 = *(_QWORD *)(a9 + 64);
  v40 = v17;
  v39 = *(_DWORD *)(v11 + 780);
  if ( v16 >= v18 && !*(_BYTE *)(a9 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218711, (_DWORD)ConstantNameB, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x5200035657LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35657u);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218711LL);
  }
  v19 = *(void **)(a9 + 16);
  v20 = 0;
  v21 = (void **)(a9 + 16);
  v46 = 0LL;
  if ( v19 )
  {
    if ( *(_BYTE *)(a9 + 24) )
    {
      *(_BYTE *)(a9 + 24) = 0;
      if ( v16 >= v18 )
      {
        CcUnpinData(v19);
        *v21 = 0LL;
        if ( a3 )
        {
          NtfsReadFileRecord(a1, *(_QWORD *)(a9 + 80), a9 + 16, a9 + 8, a9);
          NtfsFindInFileRecord(a1, a2, *(_QWORD *)a9, a9, a3, v14, a6, Source1, Size, 0LL);
        }
        return 0;
      }
    }
    else
    {
      v46 = v16;
      v16 += *(unsigned __int16 *)(v16 + 4);
    }
  }
  while ( 1 )
  {
LABEL_5:
    v22 = *(_QWORD *)(a9 + 64);
    v42 = 0LL;
    v23 = 0LL;
    Buf2 = 0LL;
    if ( v16 >= v22 )
    {
      v16 = *(_QWORD *)(a9 + 32);
      v10 = 1;
      v38 = 1;
    }
    else
    {
      v24 = *(_QWORD *)(a9 + 56);
      if ( v16 < v24 || v16 >= v24 + (unsigned int)(v22 - v24) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218817, 0, a2 + 8, 0LL, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000356C1LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x356C1u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 218817LL);
      }
      v25 = *(unsigned __int16 *)(v16 + 4);
      if ( !(_WORD)v25 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218826, 0, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x53000356CALL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x356CAu);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218826LL);
      }
      v23 = v16 + v25;
    }
    *(_QWORD *)(a9 + 32) = v16;
    if ( a3 && !v10 && a3 != *(_DWORD *)v16 )
    {
      if ( a3 > *(_DWORD *)v16 )
        goto LABEL_14;
      v10 = 1;
    }
    v26 = 2 * *(unsigned __int8 *)(v16 + 6);
    Buf2.MaximumLength = v26;
    Buf2.Length = v26;
    v27 = (WCHAR *)(v16 + *(unsigned __int8 *)(v16 + 7));
    Buf2.Buffer = v27;
    if ( v14 && !v10 )
    {
      if ( a6 )
      {
        if ( FsRtlAreNamesEqual(&Buf2, v14, a6, v17) )
          goto LABEL_17;
      }
      else if ( v26 == v14->Length && !memcmp(v27, v14->Buffer, v26) )
      {
        goto LABEL_17;
      }
      LOBYTE(ConstantNameBa) = 1;
      v33 = NtfsCollateNames((_DWORD)v40, v39, (_DWORD)v14, (unsigned int)&Buf2, 1, ConstantNameBa);
      if ( v33 != -1 )
      {
        if ( v33 )
          goto LABEL_54;
        LOBYTE(ConstantNameBa) = 0;
        v35 = NtfsCollateNames((_DWORD)v40, v39, (_DWORD)v14, (unsigned int)&Buf2, 1, ConstantNameBa);
        if ( v35 != -1 )
          goto LABEL_54;
      }
      v10 = 1;
    }
LABEL_17:
    if ( !a5
      || v10
      || *(_QWORD *)(v16 + 8) <= *a5
      && (v23 >= *(_QWORD *)(a9 + 64)
       || *(_QWORD *)(v23 + 8) > *a5
       || *(_DWORD *)v23 != *(_DWORD *)v16
       || *(_BYTE *)(v23 + 6) != *(_BYTE *)(v16 + 6)
       || memcmp(
            (const void *)(v23 + *(unsigned __int8 *)(v23 + 7)),
            (const void *)(v16 + *(unsigned __int8 *)(v16 + 7)),
            2LL * *(unsigned __int8 *)(v16 + 6))) )
    {
      break;
    }
LABEL_54:
    v17 = v40;
    v20 = 0;
LABEL_14:
    v16 = v23;
  }
  if ( v46 && *(_DWORD *)(v46 + 16) == *(_DWORD *)(v16 + 16) )
  {
    v29 = *(_QWORD *)(a9 + 8);
    v30 = v29 + *(unsigned __int16 *)(v29 + 20);
  }
  else
  {
    v28 = *v21;
    v41 = 0LL;
    if ( v28 )
    {
      CcUnpinData(v28);
      *v21 = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(a9 + 80), (__int64)v21, (__int64)&v41, (__int64)&v42);
    v29 = v41;
    v30 = v42;
    *(_QWORD *)(a9 + 8) = v41;
  }
  v31 = 0;
  while ( 2 )
  {
    if ( v30 < v29 || v30 >= v29 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218998, v20, a2 + 8, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035776LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35776u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, 0, 218998LL);
    }
    if ( *(_DWORD *)v30 == -1 )
    {
LABEL_45:
      if ( !v31 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219164, v20, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x560003581CLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3581Cu);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219164LL);
      }
      v21 = (void **)(a9 + 16);
      v14 = ConstantNameB;
      v16 += *(unsigned __int16 *)(v16 + 4);
      v17 = v40;
      v20 = 0;
      goto LABEL_5;
    }
    if ( !*(_DWORD *)(v30 + 4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219020, v20, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x540003578CLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3578Cu);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219020LL);
    }
    if ( *(_WORD *)(v16 + 24) != *(_WORD *)(v30 + 14) )
    {
LABEL_28:
      v30 += *(unsigned int *)(v30 + 4);
      continue;
    }
    break;
  }
  if ( *(_DWORD *)v16 != *(_DWORD *)v30 )
    goto LABEL_45;
  if ( ConstantNameB )
  {
    v34 = 2 * *(unsigned __int8 *)(v30 + 9);
    if ( v34 != Buf2.Length || memcmp((const void *)(v30 + *(unsigned __int16 *)(v30 + 10)), Buf2.Buffer, v34) )
      goto LABEL_45;
  }
  *(_QWORD *)a9 = v30;
  v31 = 1;
  if ( !v10 )
  {
    if ( !Source1
      || !*(_BYTE *)(v30 + 8)
      && *(_DWORD *)(v30 + 16) == (_DWORD)Size
      && (v36 = memcmp((const void *)(v30 + *(unsigned __int16 *)(v30 + 20)), Source1, (unsigned int)Size)) == 0 )
    {
      if ( !*(_BYTE *)(v30 + 8)
        && *(_DWORD *)(v30 + 16) + (unsigned int)*(unsigned __int16 *)(v30 + 20) > *(_DWORD *)(v30 + 4) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219134, v20, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v30, (_LIST_ENTRY *)0x55000357FELL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x357FEu);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219134LL);
      }
      return 1;
    }
    goto LABEL_28;
  }
  if ( v38 )
    *(_QWORD *)(a9 + 32) = v16 + *(unsigned __int16 *)(v16 + 4);
  return 0;
}
