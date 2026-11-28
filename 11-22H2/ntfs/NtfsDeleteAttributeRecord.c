/*
 * XREFs of NtfsDeleteAttributeRecord @ 0x1C011F0D8
 * Callers:
 *     NtfsUpgradeFileSecurity @ 0x1C0028E78 (NtfsUpgradeFileSecurity.c)
 *     TxfClearTxfDataAttribute @ 0x1C0065114 (TxfClearTxfDataAttribute.c)
 *     NtfsMergeFileRecords2 @ 0x1C00CA714 (NtfsMergeFileRecords2.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C00CCD2C (NtfsDeleteReparsePointInternal.c)
 *     NtfsRemoveLink @ 0x1C00ECD88 (NtfsRemoveLink.c)
 *     NtfsRemoveLinkViaFlags @ 0x1C00ED47C (NtfsRemoveLinkViaFlags.c)
 *     NtfsDeleteFile @ 0x1C0100BA0 (NtfsDeleteFile.c)
 *     NtfsReplaceFileEas @ 0x1C0117C18 (NtfsReplaceFileEas.c)
 *     PushIndexRoot @ 0x1C011A8D8 (PushIndexRoot.c)
 *     NtfsDeleteAllocationInternal @ 0x1C011CF0C (NtfsDeleteAllocationInternal.c)
 *     NtfsConvertToNonresident @ 0x1C011D7B4 (NtfsConvertToNonresident.c)
 *     NtfsReplaceAttribute @ 0x1C011E498 (NtfsReplaceAttribute.c)
 *     NtfsCommonCleanup @ 0x1C0136860 (NtfsCommonCleanup.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C014291C (NtfsDeleteObjectIdInternal.c)
 *     NtfsModifySecurity @ 0x1C0146AD0 (NtfsModifySecurity.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x1C015D0B0 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsRemoveDataAttributes @ 0x1C0160E7C (NtfsRemoveDataAttributes.c)
 *     NtfsResizeCorruptLog @ 0x1C0187AF0 (NtfsResizeCorruptLog.c)
 *     NtfsInitializeStorageReserve @ 0x1C0191760 (NtfsInitializeStorageReserve.c)
 *     NtfsInitializeUpcaseInfo @ 0x1C0197A30 (NtfsInitializeUpcaseInfo.c)
 *     NtfsInitializeRepairLog @ 0x1C01A1780 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeExtendDirectory @ 0x1C01AB294 (NtfsInitializeExtendDirectory.c)
 *     NtfsUpgradeSecurity @ 0x1C01AB868 (NtfsUpgradeSecurity.c)
 *     NtfsSetupUsnJournal @ 0x1C01B78D0 (NtfsSetupUsnJournal.c)
 *     NtfsMergeFileRecords @ 0x1C0201F14 (NtfsMergeFileRecords.c)
 *     NtfsRenameAttributePriv @ 0x1C0203BC0 (NtfsRenameAttributePriv.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsSetEncryption @ 0x1C02403F4 (NtfsSetEncryption.c)
 *     NtfsUsnTrackModifiedRanges @ 0x1C0247080 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsStoreSecurityDescriptor @ 0x1C0259E3C (NtfsStoreSecurityDescriptor.c)
 *     NtfsRepairDeleteAttribute @ 0x1C0262084 (NtfsRepairDeleteAttribute.c)
 *     TxfMoveAttrToDifferentFile @ 0x1C027A234 (TxfMoveAttrToDifferentFile.c)
 *     TxfPrepareToMoveAttribute @ 0x1C027B1C0 (TxfPrepareToMoveAttribute.c)
 *     TxfRedoRemoveAttr @ 0x1C0291D40 (TxfRedoRemoveAttr.c)
 *     TxfUndoCreateAttr @ 0x1C029B20C (TxfUndoCreateAttr.c)
 *     NtOfsDeleteAttribute @ 0x1C02A0CAC (NtOfsDeleteAttribute.c)
 *     NtOfsDeleteIndex @ 0x1C02A1F38 (NtOfsDeleteIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsConditionallyUpdateQuota @ 0x1C0016448 (NtfsConditionallyUpdateQuota.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C0037B40 (memmove.c)
 *     memset @ 0x1C0037E40 (memset.c)
 *     McTemplateU0ddid_EtwWriteTransfer @ 0x1C0048E74 (McTemplateU0ddid_EtwWriteTransfer.c)
 *     McTemplateU0ddidd_EtwWriteTransfer @ 0x1C0048F14 (McTemplateU0ddidd_EtwWriteTransfer.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005AB60 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeallocateMftRecord @ 0x1C0114EB4 (NtfsDeallocateMftRecord.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C011B830 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsDeleteFromAttributeList @ 0x1C016AB50 (NtfsDeleteFromAttributeList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020FB20 (NtfsAttachCorruption_BadOrOrphanFRS.c)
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
  int v21; // r9d
  __int64 v22; // rbx
  char v23; // r13
  __int64 v24; // rax
  __int64 v25; // r8
  __int64 v26; // r14
  __int64 v27; // rdx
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
    NtfsDeleteAllocationFromRecord(a1, a2, (_QWORD *)a4, 1, 0);
    v9 = *(_DWORD **)a4;
    v10 = *(_QWORD *)(a4 + 8);
    v8 = v33;
  }
  if ( *v9 == 128 && (!*((_BYTE *)v9 + 8) || !*((_QWORD *)v9 + 2)) )
  {
    FileOffset.QuadPart = -*(_DWORD *)(v8 + 360);
    NtfsConditionallyUpdateQuota(a1, a2, (__int64)&FileOffset, v5 & 1, 0);
  }
  v11 = *(_QWORD *)(a2 + 96);
  if ( *(_QWORD *)(a4 + 48) )
    v12 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v12 = *(unsigned int *)(a2 + 8);
  v13 = *(unsigned int *)(v11 + 360);
  FileOffset.QuadPart = v12 << *(_BYTE *)(v11 + 492);
  v14 = *(_QWORD *)(v11 + 48);
  if ( FileOffset.QuadPart + v13 > *(_QWORD *)(v14 + 24) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329155, a4, *(_QWORD *)(v14 + 176) + 8LL, *(_QWORD *)(v14 + 176), 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505C3u);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v14 + 176) + 8, *(_QWORD *)(v14 + 176), 329155LL);
  }
  if ( !CcPinMappedData(*(PFILE_OBJECT *)(v14 + 272), &FileOffset, v13, *(_DWORD *)(a1 + 12) & 1, (PVOID *)(a4 + 16)) )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329169LL);
  v15 = v5 & 1;
  if ( (v5 & 1) != 0 )
  {
    if ( *(_QWORD *)(a4 + 48) )
      v16 = *(unsigned int *)(*(_QWORD *)(a4 + 32) + 16LL);
    else
      v16 = *(unsigned int *)(a2 + 8);
    v17 = v10;
    *(_QWORD *)(v10 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(v33 + 48),
                             *(_QWORD *)(a4 + 16),
                             6,
                             0LL,
                             0,
                             5,
                             (__int64)v9,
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
  if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 2) != 0 )
    McTemplateU0ddid_EtwWriteTransfer(
      *(_QWORD *)(v10 + 32) & 0xFFFFFFFFFFFFLL,
      &attrsup_c14603,
      *(unsigned __int16 *)(v10 + 42),
      *(_DWORD *)(v10 + 44),
      *(_BYTE *)(v10 + 32),
      *(_DWORD *)v19);
  v20 = *(_DWORD *)(v10 + 24) - *(_DWORD *)(v19 + 4);
  *(_DWORD *)(v10 + 24) = v20;
  if ( (*(_BYTE *)(v19 + 22) & 1) != 0 )
    --*(_WORD *)(v10 + 18);
  memmove((void *)(v10 + v18), (const void *)(v19 + *(unsigned int *)(v19 + 4)), v20 - v18);
  *(_BYTE *)(a4 + 24) = 1;
  if ( *(_QWORD *)(a4 + 48) )
    v22 = *(_QWORD *)(*(_QWORD *)(a4 + 32) + 16LL);
  else
    v22 = *(_QWORD *)(a2 + 8);
  if ( v15 && *(_QWORD *)(a4 + 40) )
    NtfsDeleteFromAttributeList(a1, a2, a4);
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
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329155, v21, *(_QWORD *)(v26 + 176) + 8LL, *(_QWORD *)(v26 + 176), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x63000505C3LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x505C3u);
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v26 + 176) + 8, *(_QWORD *)(v26 + 176), 329155LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v26 + 272), &FileOffset, v25, *(_DWORD *)(a1 + 12) & 1, &Bcb) )
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 329169LL);
    *(_QWORD *)(v10 + 8) = NtfsWriteLog(
                             a1,
                             *(_QWORD *)(*(_QWORD *)(a2 + 96) + 48LL),
                             (_DWORD)Bcb,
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
    if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 2) != 0 )
      McTemplateU0ddidd_EtwWriteTransfer(
        0xFFFFFFFFFFFFLL,
        v27,
        *(unsigned __int16 *)(v10 + 42),
        *(_DWORD *)(v10 + 44),
        *(_BYTE *)(v10 + 32),
        v28,
        *(_BYTE *)(v10 + 28) - v28);
    memset((void *)(v10 + v28), 0, v29);
    if ( Bcb )
      CcUnpinData(Bcb);
  }
  if ( (v23 & 2) != 0 && *(_DWORD *)(v10 + 24) == *(unsigned __int16 *)(v10 + 20) + 8LL )
    NtfsDeallocateMftRecord(a1, v33, v22);
}
