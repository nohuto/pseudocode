/*
 * XREFs of NtfsLookupExternalAttribute @ 0x1C0107184
 * Callers:
 *     NtfsCalculateFcbAllocatedClusterCount @ 0x1C000258C (NtfsCalculateFcbAllocatedClusterCount.c)
 *     NtfsLookupRealAllocationInternal @ 0x1C00192C0 (NtfsLookupRealAllocationInternal.c)
 *     NtfsQueryAlternateNameInfo @ 0x1C00CA0A4 (NtfsQueryAlternateNameInfo.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00CFFA8 (NtfsDeleteAllocationInternal.c)
 *     NtfsReadUsnWorker @ 0x1C00E8120 (NtfsReadUsnWorker.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1C00EFAF0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsLookupInFileRecord @ 0x1C00F11F0 (NtfsLookupInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00F23C0 (NtfsWalkUpTree.c)
 *     NtfsMoveLinkToNewDir @ 0x1C00FD354 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C0100260 (NtfsRenameLinkInDir.c)
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0105ACC (NtfsRemoveLinkViaFlags.c)
 *     NtfsUpdateNormalizedName @ 0x1C0106D80 (NtfsUpdateNormalizedName.c)
 *     NtfsLookupPrimaryLink @ 0x1C0107F98 (NtfsLookupPrimaryLink.c)
 *     NtfsQueryStreamsInfo @ 0x1C010A088 (NtfsQueryStreamsInfo.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C010C4E0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsFlushFcbFileRecords @ 0x1C011485C (NtfsFlushFcbFileRecords.c)
 *     NtfsUpdateFileNameInParent @ 0x1C01233C0 (NtfsUpdateFileNameInParent.c)
 *     NtfsUpdateDuplicateInfo @ 0x1C0123E20 (NtfsUpdateDuplicateInfo.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     NtfsIsFileDeleteable @ 0x1C0135C8C (NtfsIsFileDeleteable.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsRemoveDataAttributes @ 0x1C0146EF8 (NtfsRemoveDataAttributes.c)
 *     NtfsIsSparseStreamRemaining @ 0x1C014971C (NtfsIsSparseStreamRemaining.c)
 *     NtfsNameIsStillPresent @ 0x1C015642C (NtfsNameIsStillPresent.c)
 *     TxfPrepareFileForTxfLogging @ 0x1C016AEB4 (TxfPrepareFileForTxfLogging.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C016ECD4 (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     SplitFileRecord @ 0x1C0178C5C (SplitFileRecord.c)
 *     NtfsQueryLinksInfo @ 0x1C0185674 (NtfsQueryLinksInfo.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C018699C (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfInitializeTopsStream @ 0x1C018A290 (TxfInitializeTopsStream.c)
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeStorageReserve @ 0x1C01999C0 (NtfsInitializeStorageReserve.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C019F774 (NtfsInitializeUpcaseInfo.c)
 *     NtfsScanMftBitmap @ 0x1C01AA844 (NtfsScanMftBitmap.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsQueryFileLayoutWorker @ 0x1C01D10F0 (NtfsQueryFileLayoutWorker.c)
 *     NtfsSetBitmapBits @ 0x1C01D1A4C (NtfsSetBitmapBits.c)
 *     MoveAttributeToOwnRecord @ 0x1C01F2C34 (MoveAttributeToOwnRecord.c)
 *     NtfsConsolidateAllFileRecords @ 0x1C01F4D00 (NtfsConsolidateAllFileRecords.c)
 *     NtfsFindNameViaFlags @ 0x1C01F7048 (NtfsFindNameViaFlags.c)
 *     NtfsMergeFileRecords @ 0x1C01F7410 (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F7F90 (NtfsMergeFileRecords2.c)
 *     NtfsRenameAttributePriv @ 0x1C01FA468 (NtfsRenameAttributePriv.c)
 *     NtfsScanFileMetadataUsage @ 0x1C01FAD0C (NtfsScanFileMetadataUsage.c)
 *     NtfsUpdateFileNameFlags @ 0x1C01FB664 (NtfsUpdateFileNameFlags.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetShortNameInfo @ 0x1C021CFCC (NtfsSetShortNameInfo.c)
 *     NtfsAddLinkInformationToBuffer @ 0x1C022031C (NtfsAddLinkInformationToBuffer.c)
 *     NtfsLookupLcnWorker @ 0x1C0229110 (NtfsLookupLcnWorker.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsCalculateQuotaAdjustment @ 0x1C0248694 (NtfsCalculateQuotaAdjustment.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C0257614 (NtfsProcessRepairVerbIndexEntry.c)
 *     TxfBuildIsolatedNormalizedName @ 0x1C0269674 (TxfBuildIsolatedNormalizedName.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 *     TxfDoAddRemoveNameWork @ 0x1C027C5E0 (TxfDoAddRemoveNameWork.c)
 *     TxfRedoUndoFcbInfoUpdateFile @ 0x1C0285C64 (TxfRedoUndoFcbInfoUpdateFile.c)
 *     TxfResolveShortNameConflict @ 0x1C0288DC4 (TxfResolveShortNameConflict.c)
 *     NtOfsDeleteIndex @ 0x1C0294478 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     memcmp @ 0x1C0038290 (memcmp.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsReadFileRecord @ 0x1C00F15C0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x1C00F1780 (NtfsFindInFileRecord.c)
 *     NtfsCollateNames @ 0x1C01075B8 (NtfsCollateNames.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

char __fastcall NtfsLookupExternalAttribute(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        const UNICODE_STRING *a4,
        _QWORD *a5,
        BOOLEAN IgnoreCase,
        void *Source1,
        size_t Size,
        __int64 a9)
{
  __int64 v9; // rax
  __int64 v10; // r15
  const UNICODE_STRING *v12; // r10
  const WCHAR *v14; // rcx
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rax
  PVOID *v17; // r12
  void *v18; // rcx
  unsigned __int64 v19; // r13
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rdx
  __int64 v22; // rax
  char v23; // dl
  PVOID v24; // rcx
  unsigned __int64 v25; // r12
  unsigned __int64 v26; // rsi
  char v27; // r13
  unsigned __int16 v28; // dx
  int v30; // eax
  int v31; // esi
  int v32; // eax
  __int64 v33; // r14
  __int64 v34; // r14
  PCUNICODE_STRING ConstantNameB; // [rsp+28h] [rbp-58h]
  char v36; // [rsp+50h] [rbp-30h]
  int v37; // [rsp+54h] [rbp-2Ch]
  const WCHAR *UpcaseTable; // [rsp+58h] [rbp-28h]
  __int64 v39; // [rsp+60h] [rbp-20h] BYREF
  unsigned __int64 v40; // [rsp+68h] [rbp-18h]
  void *Buf2[2]; // [rsp+70h] [rbp-10h] BYREF
  char v42; // [rsp+C0h] [rbp+40h]
  unsigned int v43; // [rsp+D0h] [rbp+50h]
  const UNICODE_STRING *v44; // [rsp+D8h] [rbp+58h]

  v44 = a4;
  v43 = a3;
  v9 = *(_QWORD *)(a1 + 96);
  v10 = a9;
  v12 = a4;
  v42 = 0;
  v36 = 0;
  v14 = *(const WCHAR **)(v9 + 784);
  v15 = *(_QWORD *)(a9 + 32);
  v37 = *(_DWORD *)(v9 + 780);
  v16 = *(_QWORD *)(a9 + 64);
  UpcaseTable = v14;
  if ( v15 >= v16 && !*(_BYTE *)(a9 + 24) )
  {
    v31 = a2 + 8;
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218714, (_DWORD)a4, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x520003565ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3565Au);
    NtfsRaiseStatusInternal(a1, -1073741566, v31, a2, 218714LL);
  }
  v17 = (PVOID *)(a9 + 16);
  v40 = 0LL;
  v18 = *(void **)(a9 + 16);
  v19 = 0LL;
  if ( v18 )
  {
    if ( *(_BYTE *)(a9 + 24) )
    {
      *(_BYTE *)(a9 + 24) = 0;
      if ( v15 >= v16 )
      {
        CcUnpinData(v18);
        *v17 = 0LL;
        if ( v43 )
        {
          NtfsReadFileRecord(
            a1,
            *(_QWORD *)(a2 + 96),
            a2,
            (int *)(a2 + 8),
            *(_DWORD **)(v10 + 80),
            (PVOID *)(v10 + 16),
            (PVOID *)(v10 + 8),
            (_QWORD *)v10);
          NtfsFindInFileRecord(
            a1,
            a2,
            *(unsigned int **)v10,
            (unsigned __int64 *)v10,
            v43,
            v44,
            IgnoreCase,
            Source1,
            Size,
            0LL);
        }
        return 0;
      }
    }
    else
    {
      v19 = v15;
      v40 = v15;
      v15 += *(unsigned __int16 *)(v15 + 4);
    }
  }
  while ( 1 )
  {
    while ( 1 )
    {
LABEL_3:
      v39 = 0LL;
      v20 = 0LL;
      *(_OWORD *)Buf2 = 0LL;
      if ( v15 >= *(_QWORD *)(v10 + 64) )
      {
        v15 = *(_QWORD *)(v10 + 32);
        v23 = 1;
        v42 = 1;
        v36 = 1;
      }
      else
      {
        v21 = *(_QWORD *)(v10 + 56);
        if ( v15 < v21 || v15 >= v21 + (unsigned int)(*(_DWORD *)(v10 + 64) - v21) )
        {
          v34 = a2 + 8;
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218820, (_DWORD)a4, v34, 0LL, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA8000356C4LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x356C4u);
          NtfsRaiseStatusInternal(a1, -1073741566, v34, 0, 218820LL);
        }
        v22 = *(unsigned __int16 *)(v15 + 4);
        if ( !(_WORD)v22 )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 218829, (_DWORD)a4, a2 + 8, a2, 0);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x53000356CDLL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x356CDu);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 218829LL);
        }
        v23 = v42;
        v20 = v15 + v22;
      }
      *(_QWORD *)(v10 + 32) = v15;
      if ( !a3 || v23 || a3 == *(_DWORD *)v15 )
        break;
      if ( a3 <= *(_DWORD *)v15 )
      {
        v23 = 1;
        v42 = 1;
        break;
      }
      v15 = v20;
    }
    WORD1(Buf2[0]) = 2 * *(unsigned __int8 *)(v15 + 6);
    LOWORD(Buf2[0]) = WORD1(Buf2[0]);
    a4 = (const UNICODE_STRING *)(v15 + *(unsigned __int8 *)(v15 + 7));
    Buf2[1] = (void *)a4;
    if ( !v12 || v23 )
      goto LABEL_20;
    if ( IgnoreCase )
    {
      if ( FsRtlAreNamesEqual((PCUNICODE_STRING)Buf2, v12, IgnoreCase, UpcaseTable) )
      {
LABEL_19:
        v23 = v42;
        goto LABEL_20;
      }
      goto LABEL_46;
    }
    if ( WORD1(Buf2[0]) == v12->Length )
    {
      if ( !memcmp(a4, v12->Buffer, WORD1(Buf2[0])) )
        goto LABEL_19;
LABEL_46:
      LODWORD(v12) = (_DWORD)v44;
    }
    LOBYTE(ConstantNameB) = 1;
    v30 = NtfsCollateNames((_DWORD)UpcaseTable, v37, (_DWORD)v12, (unsigned int)Buf2, 1, ConstantNameB);
    if ( v30 == -1 )
      break;
    if ( !v30 )
    {
      LOBYTE(ConstantNameB) = 0;
      if ( (unsigned int)NtfsCollateNames((_DWORD)UpcaseTable, v37, (_DWORD)v44, (unsigned int)Buf2, 1, ConstantNameB) == -1 )
        break;
    }
LABEL_49:
    a3 = v43;
    v15 = v20;
    v12 = v44;
  }
  v23 = 1;
  v42 = 1;
LABEL_20:
  if ( a5
    && !v23
    && (*(_QWORD *)(v15 + 8) > *a5
     || v20 < *(_QWORD *)(v10 + 64)
     && *(_QWORD *)(v20 + 8) <= *a5
     && *(_DWORD *)v20 == *(_DWORD *)v15
     && *(_BYTE *)(v20 + 6) == *(_BYTE *)(v15 + 6)
     && !memcmp(
           (const void *)(v20 + *(unsigned __int8 *)(v20 + 7)),
           (const void *)(v15 + *(unsigned __int8 *)(v15 + 7)),
           2LL * *(unsigned __int8 *)(v15 + 6))) )
  {
    goto LABEL_49;
  }
  if ( v19 && *(_DWORD *)(v19 + 16) == *(_DWORD *)(v15 + 16) )
  {
    v25 = *(_QWORD *)(v10 + 8);
    v26 = v25 + *(unsigned __int16 *)(v25 + 20);
  }
  else
  {
    v24 = *v17;
    a9 = 0LL;
    if ( v24 )
    {
      CcUnpinData(v24);
      *v17 = 0LL;
    }
    NtfsReadFileRecord(a1, *(_QWORD *)(a2 + 96), a2, (int *)(v15 + 16), *(_DWORD **)(v10 + 80), v17, (PVOID *)&a9, &v39);
    v25 = a9;
    v26 = v39;
    *(_QWORD *)(v10 + 8) = a9;
  }
  v27 = 0;
  while ( 2 )
  {
    if ( v26 < v25 || v26 >= v25 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      v33 = a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219001, (_DWORD)a4, v33, 0LL, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0xA800035779LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35779u);
      NtfsRaiseStatusInternal(a1, -1073741566, v33, 0, 219001LL);
    }
    if ( *(_DWORD *)v26 == -1 )
    {
LABEL_65:
      v12 = v44;
LABEL_66:
      if ( !v27 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219167, (_DWORD)a4, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x560003581FLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3581Fu);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219167LL);
      }
      v17 = (PVOID *)(v10 + 16);
      v19 = v40;
      v15 += *(unsigned __int16 *)(v15 + 4);
      a3 = v43;
      goto LABEL_3;
    }
    if ( !*(_DWORD *)(v26 + 4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219023, (_DWORD)a4, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x540003578FLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3578Fu);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219023LL);
    }
    if ( *(_WORD *)(v15 + 24) != *(_WORD *)(v26 + 14) )
    {
LABEL_31:
      v26 += *(unsigned int *)(v26 + 4);
      continue;
    }
    break;
  }
  v12 = v44;
  if ( *(_DWORD *)v15 != *(_DWORD *)v26 )
    goto LABEL_66;
  if ( v44 )
  {
    v28 = 2 * *(unsigned __int8 *)(v26 + 9);
    if ( v28 != LOWORD(Buf2[0]) )
      goto LABEL_66;
    if ( memcmp((const void *)(v26 + *(unsigned __int16 *)(v26 + 10)), Buf2[1], v28) )
      goto LABEL_65;
  }
  v27 = 1;
  *(_QWORD *)v10 = v26;
  if ( !v42 )
  {
    if ( !Source1
      || !*(_BYTE *)(v26 + 8)
      && *(_DWORD *)(v26 + 16) == (_DWORD)Size
      && (v32 = memcmp((const void *)(v26 + *(unsigned __int16 *)(v26 + 20)), Source1, (unsigned int)Size)) == 0 )
    {
      if ( !*(_BYTE *)(v26 + 8)
        && *(_DWORD *)(v26 + 16) + (unsigned int)*(unsigned __int16 *)(v26 + 20) > *(_DWORD *)(v26 + 4) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 219137, (_DWORD)a4, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, v26, (_LIST_ENTRY *)0x5500035801LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35801u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 219137LL);
      }
      return 1;
    }
    goto LABEL_31;
  }
  if ( v36 )
    *(_QWORD *)(v10 + 32) = v15 + *(unsigned __int16 *)(v15 + 4);
  return 0;
}
