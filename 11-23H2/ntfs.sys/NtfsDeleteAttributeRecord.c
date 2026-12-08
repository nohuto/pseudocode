/*
 * XREFs of NtfsDeleteAttributeRecord
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsConvertToNonresident
 *     NtfsDeleteAllocationInternal
 *     NtfsDeleteFile
 *     NtfsDeleteObjectIdInternal
 *     NtfsDeleteReparsePointInternal
 *     NtfsEncryptDecryptOnline
 *     NtfsInitializeExtendDirectory
 *     NtfsInitializeRepairLog
 *     NtfsInitializeStorageReserve
 *     NtfsInitializeUpcaseInfo
 *     NtfsMergeFileRecords
 *     NtfsMergeFileRecords2
 *     NtfsModifySecurity
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveLink
 *     NtfsRemoveLinkViaFlags
 *     NtfsRenameAttributePriv
 *     NtfsRepairDeleteAttribute
 *     NtfsReplaceAttribute
 *     NtfsReplaceFileEas
 *     NtfsResizeCorruptLog
 *     NtfsSetEncryption
 *     NtfsSetupUsnJournal
 *     NtfsStoreSecurityDescriptor
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUpgradeFileSecurity
 *     NtfsUpgradeSecurity
 *     NtfsUsnTrackModifiedRanges
 *     NtOfsDeleteAttribute
 *     NtOfsDeleteIndex
 *     PushIndexRoot
 *     TxfClearTxfDataAttribute
 *     TxfMoveAttrToDifferentFile
 *     TxfPrepareToMoveAttribute
 *     TxfRedoRemoveAttr
 *     TxfUndoCreateAttr
 * Callees:
 *     McTemplateU0ddid_EtwWriteTransfer
 *     McTemplateU0ddidd_EtwWriteTransfer
 *     memmove
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsConditionallyUpdateQuota
 *     NtfsDeallocateMftRecord
 *     NtfsDeleteAllocationFromRecord
 *     NtfsDeleteFromAttributeList
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall NtfsDeleteAttributeRecord(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  char v5; // r12
  __int64 v8; // rax
  _DWORD *v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // r13
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r13
  int v15; // r13d
  __int64 v16; // rdx
  int v17; // r12d
  unsigned int v18; // ebx
  __int64 v19; // r12
  int v20; // ecx
  __int64 v21; // r9
  __int64 v22; // rbx
  char v23; // r13
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // r14
  LARGE_INTEGER v27; // rdx
  __int64 v28; // r15
  unsigned int v29; // r14d
  LARGE_INTEGER FileOffset; // [rsp+70h] [rbp-48h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp+10h] BYREF
  int v32; // [rsp+D0h] [rbp+18h]
  __int64 v33; // [rsp+D8h] [rbp+20h]

  v32 = a3;
  v5 = a3;
  v8 = *(_QWORD *)(a2 + 96);
  v33 = v8;
  v9 = *(_DWORD **)a4;
  LODWORD(Bcb) = **(_DWORD **)a4;
  v10 = *(_QWORD *)(a4 + 8);
  if ( *((_BYTE *)v9 + 8) && (a3 & 4) != 0 )
  {
    NtfsDeleteAllocationFromRecord((_LIST_ENTRY *)a1, a2, (__int64 *)a4, 1, 0);
    v9 = *(_DWORD **)a4;
    v10 = *(_QWORD *)(a4 + 8);
    v8 = v33;
  }
  if ( *v9 == 128 && (!*((_BYTE *)v9 + 8) || !*((_QWORD *)v9 + 2)) )
  {
    FileOffset.QuadPart = -*(_DWORD *)(v8 + 360);
    NtfsConditionallyUpdateQuota(a1, a2, (__int64 *)&FileOffset, v5 & 1, 0);
  }
  v11 = *(_QWORD *)(a2 + 96);
  if ( *(_QWORD *)(a4 + 48) )
  {
    v12 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  }
  else
  {
    v12 = *(unsigned int *)(a2 + 8);
  }
  v13 = *(unsigned int *)(v11 + 360);
  FileOffset.QuadPart = v12 << *(_BYTE *)(v11 + 492);
  v14 = *(_QWORD *)(v11 + 48);
  if ( FileOffset.QuadPart + v13 > *(_QWORD *)(v14 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x63000505C3LL,
      a4,
      (_DWORD *)(*(_QWORD *)(v14 + 176) + 8LL),
      *(_QWORD *)(v14 + 176),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x505C3u);
    }
    NtfsRaiseStatusInternal(
      (_LIST_ENTRY *)a1,
      0xC0000102,
      (__int64 *)(*(_QWORD *)(v14 + 176) + 8LL),
      *(_LIST_ENTRY **)(v14 + 176),
      329155LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v14 + 272), &FileOffset, v13, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a4 + 16)) )
  {
    NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000D8, 0LL, 0LL, 329169LL);
  }
  v15 = v5 & 1;
  if ( (v5 & 1) != 0 )
  {
    if ( *(_QWORD *)(a4 + 48) )
    {
      v16 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    }
    else
    {
      v16 = *(unsigned int *)(a2 + 8);
    }
    v17 = v10;
    *(LARGE_INTEGER *)(v10 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(v33 + 48),
                                    *(void **)(a4 + 16),
                                    6,
                                    0LL,
                                    0,
                                    5,
                                    (unsigned __int64 *)v9,
                                    v9[1],
                                    v16 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                                    (unsigned __int16)v9 - (unsigned __int16)v10,
                                    0,
                                    *(_DWORD *)(v33 + 360));
  }
  else
  {
    v17 = v10;
  }
  v18 = (_DWORD)v9 - v17;
  v19 = v10 + v18;
  if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
  {
    McTemplateU0ddid_EtwWriteTransfer(
      *(_QWORD *)(v10 + 32) & 0xFFFFFFFFFFFFLL,
      &attrsup_c14603,
      *(unsigned __int16 *)(v10 + 42),
      *(_DWORD *)(v10 + 44),
      *(_BYTE *)(v10 + 32),
      *(_DWORD *)v19);
  }
  v20 = *(_DWORD *)(v10 + 24) - *(_DWORD *)(v19 + 4);
  *(_DWORD *)(v10 + 24) = v20;
  if ( (*(_BYTE *)(v19 + 22) & 1) != 0 )
  {
    --*(_WORD *)(v10 + 18);
  }
  memmove((void *)(v10 + v18), (const void *)(v19 + *(unsigned int *)(v19 + 4)), v20 - v18);
  *(_BYTE *)(a4 + 24) = 1;
  if ( *(_QWORD *)(a4 + 48) )
  {
    v22 = *(_QWORD *)(*(_QWORD *)(a4 + 32) + 16LL);
  }
  else
  {
    v22 = *(_QWORD *)(a2 + 8);
  }
  if ( v15 && *(_QWORD *)(a4 + 40) )
  {
    NtfsDeleteFromAttributeList(a1, a2, a4);
  }
  v23 = v32;
  if ( (v32 & 8) != 0 && (_DWORD)Bcb == 128 )
  {
    Bcb = 0LL;
    v24 = *(_QWORD *)(a2 + 96);
    v25 = *(unsigned int *)(v24 + 360);
    FileOffset.QuadPart = (unsigned __int64)(unsigned int)v22 << *(_BYTE *)(v24 + 492);
    v26 = *(_QWORD *)(v24 + 48);
    if ( FileOffset.QuadPart + v25 > *(_QWORD *)(v26 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x63000505C3LL,
        v21,
        (_DWORD *)(*(_QWORD *)(v26 + 176) + 8LL),
        *(_QWORD *)(v26 + 176),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000102, 0x505C3u);
      }
      NtfsRaiseStatusInternal(
        (_LIST_ENTRY *)a1,
        0xC0000102,
        (__int64 *)(*(_QWORD *)(v26 + 176) + 8LL),
        *(_LIST_ENTRY **)(v26 + 176),
        329155LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v26 + 272), &FileOffset, v25, *(_DWORD *)(a1 + 12) & 1, &Bcb) )
    {
      NtfsRaiseStatusInternal((_LIST_ENTRY *)a1, 0xC00000D8, 0LL, 0LL, 329169LL);
    }
    *(LARGE_INTEGER *)(v10 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
                                    Bcb,
                                    37,
                                    0LL,
                                    *(_DWORD *)(v10 + 28) - *(_DWORD *)(v10 + 24),
                                    0,
                                    0LL,
                                    0,
                                    (unsigned __int64)(unsigned int)v22 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                                    *(_DWORD *)(v10 + 24),
                                    0,
                                    *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
    v28 = *(unsigned int *)(v10 + 24);
    v29 = *(_DWORD *)(v10 + 28) - v28;
    if ( (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 2) != 0 )
    {
      McTemplateU0ddidd_EtwWriteTransfer(
        0xFFFFFFFFFFFFLL,
        v27.QuadPart,
        *(unsigned __int16 *)(v10 + 42),
        *(_DWORD *)(v10 + 44),
        *(_BYTE *)(v10 + 32),
        v28,
        *(_BYTE *)(v10 + 28) - v28);
    }
    memset((void *)(v10 + v28), 0, v29);
    if ( Bcb )
    {
      CcUnpinData(Bcb);
    }
  }
  if ( (v23 & 2) != 0 && *(_DWORD *)(v10 + 24) == *(unsigned __int16 *)(v10 + 20) + 8LL )
  {
    NtfsDeallocateMftRecord(a1, v33, v22);
  }
}
