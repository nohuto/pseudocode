/*
 * XREFs of NtfsDeleteAttributeRecord @ 0x1C01461F4
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0030D38 (NtfsUpgradeFileSecurity.c)
 *     TxfClearTxfDataAttribute @ 0x1C0061D9C (TxfClearTxfDataAttribute.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C00CC8D8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsModifySecurity @ 0x1C00CDEE0 (NtfsModifySecurity.c)
 *     NtfsDeleteAllocationInternal @ 0x1C00CFFA8 (NtfsDeleteAllocationInternal.c)
 *     NtfsRemoveLink @ 0x1C01053CC (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C0105ACC (NtfsRemoveLinkViaFlags.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C010C4E0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsCommonCleanup @ 0x1C012A370 (NtfsCommonCleanup.c)
 *     PushIndexRoot @ 0x1C0132F44 (PushIndexRoot.c)
 *     NtfsConvertToNonresident @ 0x1C0134948 (NtfsConvertToNonresident.c)
 *     NtfsDeleteFile @ 0x1C013B850 (NtfsDeleteFile.c)
 *     NtfsReplaceFileEas @ 0x1C01467F4 (NtfsReplaceFileEas.c)
 *     NtfsRemoveDataAttributes @ 0x1C0146EF8 (NtfsRemoveDataAttributes.c)
 *     NtfsReplaceAttribute @ 0x1C01476B0 (NtfsReplaceAttribute.c)
 *     NtfsResizeCorruptLog @ 0x1C0185390 (NtfsResizeCorruptLog.c)
 *     NtfsInitializeRepairLog @ 0x1C018BE84 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeStorageReserve @ 0x1C01999C0 (NtfsInitializeStorageReserve.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C019F774 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01A3840 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C01A3E08 (NtfsUpgradeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C01B1598 (NtfsSetupUsnJournal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01F64D8 (NtfsDeleteReparsePointInternal.c)
 *     NtfsMergeFileRecords @ 0x1C01F7410 (NtfsMergeFileRecords.c)
 *     NtfsMergeFileRecords2 @ 0x1C01F7F90 (NtfsMergeFileRecords2.c)
 *     NtfsRenameAttributePriv @ 0x1C01FA468 (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C02145A4 (NtfsEncryptDecryptOnline.c)
 *     NtfsSetEncryption @ 0x1C02370F4 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C023DDA0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C02523E0 (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairDeleteAttribute @ 0x1C025A2E0 (NtfsRepairDeleteAttribute.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C026C948 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C026D82C (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRemoveAttr @ 0x1C0284668 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C028DA60 (TxfUndoCreateAttr.c)
 *     NtOfsDeleteAttribute @ 0x1C0293314 (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C0294478 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C001EB88 (NtfsConditionallyUpdateQuota.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x1C00462A8 (McTemplateU0ddid_EtwWriteTransfer.c)
 *     McTemplateU0ddidd_EtwWriteTransfer @ 0x1C0046348 (McTemplateU0ddidd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0058A00 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C00CE344 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     NtfsDeallocateMftRecord @ 0x1C013CBCC (NtfsDeallocateMftRecord.c)
 *     NtfsDeleteFromAttributeList @ 0x1C01870E0 (NtfsDeleteFromAttributeList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C02063C4 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall NtfsDeleteAttributeRecord(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  char v5; // r12
  __int64 v8; // rax
  _DWORD *v9; // rbx
  __int64 v10; // rsi
  __int64 v11; // r13
  char v12; // cl
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r13
  int v16; // r13d
  __int64 v17; // rdx
  int v18; // r12d
  unsigned int v19; // ebx
  __int64 v20; // r12
  int v21; // ecx
  int v22; // r9d
  __int64 v23; // rbx
  char v24; // r12
  __int64 v25; // rax
  __int64 v26; // r8
  __int64 v27; // r14
  LARGE_INTEGER v28; // rdx
  __int64 v29; // r15
  unsigned int v30; // r14d
  LARGE_INTEGER FileOffset; // [rsp+70h] [rbp-48h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp+10h] BYREF
  int v33; // [rsp+D0h] [rbp+18h]
  __int64 v34; // [rsp+D8h] [rbp+20h]

  v33 = a3;
  v5 = a3;
  v8 = *(_QWORD *)(a2 + 96);
  v34 = v8;
  v9 = *(_DWORD **)a4;
  LODWORD(Bcb) = **(_DWORD **)a4;
  v10 = *(_QWORD *)(a4 + 8);
  if ( *((_BYTE *)v9 + 8) && (a3 & 4) != 0 )
  {
    NtfsDeleteAllocationFromRecord((_QWORD *)a1, a2, (_QWORD *)a4, 1, 0);
    v9 = *(_DWORD **)a4;
    v10 = *(_QWORD *)(a4 + 8);
    v8 = v34;
  }
  if ( *v9 == 128 && (!*((_BYTE *)v9 + 8) || !*((_QWORD *)v9 + 2)) )
  {
    FileOffset.QuadPart = -*(_DWORD *)(v8 + 360);
    NtfsConditionallyUpdateQuota(a1, a2, (__int64)&FileOffset, v5 & 1, 0);
  }
  v11 = *(_QWORD *)(a2 + 96);
  v12 = *(_BYTE *)(v11 + 492);
  if ( *(_QWORD *)(a4 + 48) )
    v13 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v13 = *(unsigned int *)(a2 + 8);
  v14 = *(unsigned int *)(v11 + 360);
  FileOffset.QuadPart = v13 << v12;
  v15 = *(_QWORD *)(v11 + 48);
  if ( (v13 << v12) + v14 > *(_QWORD *)(v15 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329155, a4, *(_QWORD *)(v15 + 176) + 8LL, *(_QWORD *)(v15 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505C3u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v15 + 176) + 8, *(_QWORD *)(v15 + 176), 329155LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v15 + 272), &FileOffset, v14, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a4 + 16)) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329169LL);
  v16 = v5 & 1;
  if ( (v5 & 1) != 0 )
  {
    if ( *(_QWORD *)(a4 + 48) )
      v17 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v17 = *(unsigned int *)(a2 + 8);
    v18 = v10;
    *(LARGE_INTEGER *)(v10 + 8) = NtfsWriteLog(
                                    a1,
                                    *(_QWORD *)(v34 + 48),
                                    *(void **)(a4 + 16),
                                    6,
                                    0LL,
                                    0,
                                    5,
                                    (__int64 *)v9,
                                    v9[1],
                                    v17 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                                    (unsigned __int16)v9 - (unsigned __int16)v10,
                                    0,
                                    *(_DWORD *)(v34 + 360));
  }
  else
  {
    v18 = v10;
  }
  v19 = (_DWORD)v9 - v18;
  v20 = v10 + v19;
  if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
    McTemplateU0ddid_EtwWriteTransfer(
      *(_QWORD *)(v10 + 32) & 0xFFFFFFFFFFFFLL,
      &attrsup_c14601,
      *(unsigned __int16 *)(v10 + 42),
      *(_DWORD *)(v10 + 44),
      *(_BYTE *)(v10 + 32),
      *(_DWORD *)v20);
  v21 = *(_DWORD *)(v10 + 24) - *(_DWORD *)(v20 + 4);
  *(_DWORD *)(v10 + 24) = v21;
  if ( (*(_BYTE *)(v20 + 22) & 1) != 0 )
    --*(_WORD *)(v10 + 18);
  memmove((void *)(v10 + v19), (const void *)(v20 + *(unsigned int *)(v20 + 4)), v21 - v19);
  *(_BYTE *)(a4 + 24) = 1;
  if ( *(_QWORD *)(a4 + 48) )
    v23 = *(_QWORD *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v23 = *(_QWORD *)(a2 + 8);
  if ( v16 && *(_QWORD *)(a4 + 40) )
    NtfsDeleteFromAttributeList(a1, a2, a4);
  v24 = v33;
  if ( (v33 & 8) != 0 && (_DWORD)Bcb == 128 )
  {
    Bcb = 0LL;
    v25 = *(_QWORD *)(a2 + 96);
    v26 = *(unsigned int *)(v25 + 360);
    FileOffset.QuadPart = (unsigned __int64)(unsigned int)v23 << *(_BYTE *)(v25 + 492);
    v27 = *(_QWORD *)(v25 + 48);
    if ( FileOffset.QuadPart + v26 > *(_QWORD *)(v27 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329155, v22, *(_QWORD *)(v27 + 176) + 8LL, *(_QWORD *)(v27 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505C3u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v27 + 176) + 8, *(_QWORD *)(v27 + 176), 329155LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v27 + 272), &FileOffset, v26, *(_DWORD *)(a1 + 12) & 1, &Bcb) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329169LL);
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
                                    (unsigned __int64)(unsigned int)v23 << *(_BYTE *)(*(_QWORD *)(a2 + 96) + 492LL),
                                    *(_DWORD *)(v10 + 24),
                                    0,
                                    *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL));
    v29 = *(unsigned int *)(v10 + 24);
    v30 = *(_DWORD *)(v10 + 28) - v29;
    if ( (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 2) != 0 )
      McTemplateU0ddidd_EtwWriteTransfer(
        0xFFFFFFFFFFFFLL,
        v28.QuadPart,
        *(unsigned __int16 *)(v10 + 42),
        *(_DWORD *)(v10 + 44),
        *(_BYTE *)(v10 + 32),
        v29,
        *(_BYTE *)(v10 + 28) - v29);
    memset((void *)(v10 + v29), 0, v30);
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  if ( (v24 & 2) != 0 && *(_DWORD *)(v10 + 24) == *(unsigned __int16 *)(v10 + 20) + 8LL )
    NtfsDeallocateMftRecord(a1, v34, v23);
}
