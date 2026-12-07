/*
 * XREFs of NtfsLookupExternalAttribute
 * Callers:
 *     MoveAttributeToOwnRecord
 *     NtfsAddLinkInformationToBuffer
 *     NtfsCalculateFcbAllocatedClusterCount
 *     NtfsCalculateQuotaAdjustment
 *     NtfsCommonCleanup
 *     NtfsConsolidateAllFileRecords
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteFile
 *     NtfsEncryptDecryptOnline
 *     NtfsFindNameViaFlags
 *     NtfsFlushFcbFileRecords
 *     NtfsInitializeRepairLog
 *     NtfsInitializeStorageReserve
 *     NtfsInitializeUpcaseInfo
 *     NtfsIsFileDeleteable
 *     NtfsIsSparseStreamRemaining
 *     NtfsLookupInFileRecord
 *     NtfsLookupLcnWorker
 *     NtfsLookupPrimaryLink
 *     NtfsLookupRealAllocationInternal
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsMoveLinkToNewDir
 *     NtfsNameIsStillPresent
 *     NtfsProcessRepairVerbIndexEntry
 *     NtfsQueryAlternateNameInfo
 *     NtfsQueryFileLayoutWorker
 *     NtfsQueryLinksInfo
 *     NtfsQueryStreamsInfo
 *     NtfsReadUsnWorker
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveLink
 *     NtfsRemoveLinkViaFlags
 *     NtfsRenameAttributePriv
 *     NtfsRenameLinkInDir
 *     NtfsScanFileMetadataUsage
 *     NtfsScanMftBitmap
 *     NtfsSetBitmapBits
 *     NtfsSetEncryption
 *     NtfsSetShortNameInfo
 *     NtfsSetupUsnJournal
 *     NtfsUpdateDuplicateInfo
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileNameInParent
 *     NtfsUpdateNormalizedName
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsWalkUpTree
 *     NtOfsDeleteIndex
 *     SplitFileRecord
 *     TxfBuildIsolatedNormalizedName
 *     TxfDoAddRemoveNameWork
 *     TxfInitializeTopsStream
 *     TxfMoveAttrToDifferentFile
 *     TxfPrepareFileForPotentialTxLinkDelete
 *     TxfPrepareFileForTxfLogging
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfResolveShortNameConflict
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink
 * Callees:
 *     memcmp
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCollateNames
 *     NtfsFindInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReadFileRecord
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall NtfsLookupExternalAttribute(
        _LIST_ENTRY *a1,
        __int64 a2,
        unsigned int a3,
        __int64 ConstantNameB,
        _QWORD *a5,
        BOOLEAN a6,
        void *Source1,
        size_t Size,
        unsigned int **a9)
{
  char v10; // r12
  _LIST_ENTRY *Flink; // rax
  UNICODE_STRING *v14; // rbp
  unsigned int *v16; // rbx
  const WCHAR *v17; // r8
  unsigned int *v18; // rdx
  unsigned int *v19; // rcx
  __int64 v20; // r9
  PVOID *v21; // r14
  unsigned int *v22; // rax
  unsigned __int64 v23; // rdi
  unsigned int *v24; // rcx
  __int64 v25; // rax
  unsigned __int16 v26; // ax
  WCHAR *v27; // rcx
  PVOID v28; // rcx
  unsigned __int64 v29; // rbp
  unsigned __int64 v30; // rdi
  char v31; // r14
  int v33; // eax
  unsigned __int16 v34; // dx
  int v35; // eax
  int v36; // eax
  char v37; // [rsp+50h] [rbp-68h]
  unsigned int Blink_high; // [rsp+54h] [rbp-64h]
  __int64 v39; // [rsp+58h] [rbp-60h]
  __int64 v40; // [rsp+60h] [rbp-58h] BYREF
  __int64 v41; // [rsp+68h] [rbp-50h] BYREF
  UNICODE_STRING Buf2; // [rsp+70h] [rbp-48h] BYREF
  __int64 v45; // [rsp+100h] [rbp+48h]

  v10 = 0;
  Flink = a1[6].Flink;
  v37 = 0;
  v14 = (UNICODE_STRING *)ConstantNameB;
  v16 = a9[4];
  v17 = (const WCHAR *)Flink[49].Flink;
  v18 = a9[8];
  v39 = (__int64)v17;
  Blink_high = HIDWORD(Flink[48].Blink);
  if ( v16 >= v18 && !*((_BYTE *)a9 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x5200035665LL, ConstantNameB, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x5200035665LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35665u);
    }
    NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, a2 + 8, a2, 218725LL);
    __debugbreak();
  }
  v19 = a9[2];
  v20 = 0LL;
  v21 = (PVOID *)(a9 + 2);
  v45 = 0LL;
  if ( v19 )
  {
    if ( *((_BYTE *)a9 + 24) )
    {
      *((_BYTE *)a9 + 24) = 0;
      if ( v16 >= v18 )
      {
        CcUnpinData(v19);
        *v21 = 0LL;
        if ( a3 )
        {
          NtfsReadFileRecord(
            (__int64)a1,
            *(_QWORD *)(a2 + 96),
            a2,
            (int *)(a2 + 8),
            (__int128 *)a9[10],
            (PVOID *)a9 + 2,
            (PVOID *)a9 + 1,
            a9);
          NtfsFindInFileRecord(a1, a2, *a9, (unsigned __int64 *)a9, a3, v14, a6, Source1, Size, 0LL);
        }
        return 0;
      }
    }
    else
    {
      v45 = (__int64)v16;
      v16 = (unsigned int *)((char *)v16 + *((unsigned __int16 *)v16 + 2));
    }
  }
  while ( 1 )
  {
LABEL_5:
    v22 = a9[8];
    v41 = 0LL;
    v23 = 0LL;
    Buf2 = 0LL;
    if ( v16 >= v22 )
    {
      v16 = a9[4];
      v10 = 1;
      v37 = 1;
    }
    else
    {
      v24 = a9[7];
      if ( v16 < v24 || v16 >= (unsigned int *)((char *)v24 + (unsigned int)((_DWORD)v22 - (_DWORD)v24)) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xA8000356CFLL, 0LL, (_DWORD *)(a2 + 8), 0LL, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xA8000356CFLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x356CFu);
        }
        NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, a2 + 8, 0, 218831LL);
        __debugbreak();
      }
      v25 = *((unsigned __int16 *)v16 + 2);
      if ( !(_WORD)v25 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x53000356D8LL, 0LL, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x53000356D8LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x356D8u);
        }
        NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, a2 + 8, a2, 218840LL);
        __debugbreak();
      }
      v23 = (unsigned __int64)v16 + v25;
    }
    a9[4] = v16;
    if ( a3 && !v10 && a3 != *v16 )
    {
      if ( a3 > *v16 )
      {
        goto LABEL_14;
      }
      v10 = 1;
    }
    v26 = 2 * *((unsigned __int8 *)v16 + 6);
    Buf2.MaximumLength = v26;
    Buf2.Length = v26;
    v27 = (WCHAR *)((char *)v16 + *((unsigned __int8 *)v16 + 7));
    Buf2.Buffer = v27;
    if ( v14 && !v10 )
    {
      if ( a6 )
      {
        if ( FsRtlAreNamesEqual(&Buf2, v14, a6, v17) )
        {
          goto LABEL_17;
        }
      }
      else if ( v26 == v14->Length && !memcmp(v27, v14->Buffer, v26) )
      {
        goto LABEL_17;
      }
      v33 = NtfsCollateNames(v39, Blink_high, &v14->Length, &Buf2.Length, 1u, 1);
      if ( v33 != -1 )
      {
        if ( v33 )
        {
          goto LABEL_54;
        }
        v35 = NtfsCollateNames(v39, Blink_high, &v14->Length, &Buf2.Length, 1u, 0);
        if ( v35 != -1 )
        {
          goto LABEL_54;
        }
      }
      v10 = 1;
    }
LABEL_17:
    if ( !a5
      || v10
      || *((_QWORD *)v16 + 1) <= *a5
      && (v23 >= (unsigned __int64)a9[8]
       || *(_QWORD *)(v23 + 8) > *a5
       || *(_DWORD *)v23 != *v16
       || *(_BYTE *)(v23 + 6) != *((_BYTE *)v16 + 6)
       || memcmp(
            (const void *)(v23 + *(unsigned __int8 *)(v23 + 7)),
            (char *)v16 + *((unsigned __int8 *)v16 + 7),
            2LL * *((unsigned __int8 *)v16 + 6))) )
    {
      break;
    }
LABEL_54:
    v17 = (const WCHAR *)v39;
    v20 = 0LL;
LABEL_14:
    v16 = (unsigned int *)v23;
  }
  if ( v45 && *(_DWORD *)(v45 + 16) == v16[4] )
  {
    v29 = (unsigned __int64)a9[1];
    v30 = v29 + *(unsigned __int16 *)(v29 + 20);
  }
  else
  {
    v28 = *v21;
    v40 = 0LL;
    if ( v28 )
    {
      CcUnpinData(v28);
      *v21 = 0LL;
    }
    NtfsReadFileRecord(
      (__int64)a1,
      *(_QWORD *)(a2 + 96),
      a2,
      (int *)v16 + 4,
      (__int128 *)a9[10],
      v21,
      (PVOID *)&v40,
      &v41);
    v29 = v40;
    v30 = v41;
    a9[1] = (unsigned int *)v40;
  }
  v31 = 0;
  while ( 2 )
  {
    if ( v30 < v29 || v30 >= v29 + *(unsigned int *)(*(_QWORD *)(a2 + 96) + 360LL) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0xA800035784LL, v20, (_DWORD *)(a2 + 8), 0LL, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0xA800035784LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x35784u);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, a2 + 8, 0, 219012LL);
      __debugbreak();
    }
    if ( *(_DWORD *)v30 == -1 )
    {
LABEL_45:
      if ( !v31 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x560003582ALL, v20, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x560003582ALL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3582Au);
        }
        NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, a2 + 8, a2, 219178LL);
        __debugbreak();
      }
      v21 = (PVOID *)(a9 + 2);
      v14 = (UNICODE_STRING *)ConstantNameB;
      v16 = (unsigned int *)((char *)v16 + *((unsigned __int16 *)v16 + 2));
      v17 = (const WCHAR *)v39;
      v20 = 0LL;
      goto LABEL_5;
    }
    if ( !*(_DWORD *)(v30 + 4) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x540003579ALL, v20, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v30, (_LIST_ENTRY *)0x540003579ALL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3579Au);
      }
      NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, a2 + 8, a2, 219034LL);
      __debugbreak();
    }
    if ( *((_WORD *)v16 + 12) != *(_WORD *)(v30 + 14) )
    {
LABEL_28:
      v30 += *(unsigned int *)(v30 + 4);
      continue;
    }
    break;
  }
  if ( *v16 != *(_DWORD *)v30 )
  {
    goto LABEL_45;
  }
  if ( ConstantNameB )
  {
    v34 = 2 * *(unsigned __int8 *)(v30 + 9);
    if ( v34 != Buf2.Length || memcmp((const void *)(v30 + *(unsigned __int16 *)(v30 + 10)), Buf2.Buffer, v34) )
    {
      goto LABEL_45;
    }
  }
  *a9 = (unsigned int *)v30;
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
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x550003580CLL, v20, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, v30, (_LIST_ENTRY *)0x550003580CLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3580Cu);
        }
        NtfsRaiseStatusInternal((_DWORD)a1, -1073741566, a2 + 8, a2, 219148LL);
        __debugbreak();
      }
      return 1;
    }
    goto LABEL_28;
  }
  if ( v37 )
  {
    a9[4] = (unsigned int *)((char *)v16 + *((unsigned __int16 *)v16 + 2));
  }
  return 0;
}
