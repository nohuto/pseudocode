/*
 * XREFs of TxfUpdateTxfDataAttributeMembers @ 0x1C01A6D80
 * Callers:
 *     TxfResetRm @ 0x1C00662B8 (TxfResetRm.c)
 *     NtfsDeleteReparsePoint @ 0x1C00CBB68 (NtfsDeleteReparsePoint.c)
 *     NtfsRemoveLink @ 0x1C00ECD88 (NtfsRemoveLink.c)
 *     NtfsOpenNewAttr @ 0x1C011F62C (NtfsOpenNewAttr.c)
 *     NtfsAddLink @ 0x1C012272C (NtfsAddLink.c)
 *     NtfsAddIndexEntry @ 0x1C0122EE4 (NtfsAddIndexEntry.c)
 *     NtfsDeleteIndexEntry @ 0x1C0123784 (NtfsDeleteIndexEntry.c)
 *     NtfsCommonCleanup @ 0x1C0136920 (NtfsCommonCleanup.c)
 *     NtfsSetReparsePointInternal @ 0x1C013FC38 (NtfsSetReparsePointInternal.c)
 *     NtfsRemoveDataAttributes @ 0x1C0160F3C (NtfsRemoveDataAttributes.c)
 *     TxfActOnFile @ 0x1C017E9BC (TxfActOnFile.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1C0180F38 (TxfWriteUsnRecordsAtCommitHelper.c)
 *     TxfFsctlModifyRm @ 0x1C0184C6C (TxfFsctlModifyRm.c)
 *     TxfAddLinkForRename @ 0x1C018A334 (TxfAddLinkForRename.c)
 *     TxfAddTxfFileIdInternal @ 0x1C018C28C (TxfAddTxfFileIdInternal.c)
 *     TxfModifySecurity @ 0x1C018D708 (TxfModifySecurity.c)
 *     TxfDeleteFile @ 0x1C018EDF0 (TxfDeleteFile.c)
 *     TxfNewFileCreate @ 0x1C018F9C8 (TxfNewFileCreate.c)
 *     TxfMakeRmLive @ 0x1C019BB8C (TxfMakeRmLive.c)
 *     TxfInitializeTopsStream @ 0x1C019FB3C (TxfInitializeTopsStream.c)
 *     TxfTransMgrCheckpoint @ 0x1C01A612C (TxfTransMgrCheckpoint.c)
 *     NtfsRemoveReparsePoint @ 0x1C021881C (NtfsRemoveReparsePoint.c)
 *     NtfsSetShortNameInfo @ 0x1C02263E8 (NtfsSetShortNameInfo.c)
 *     TxfAddHardLink @ 0x1C0276580 (TxfAddHardLink.c)
 *     TxfChangeReparsePoint @ 0x1C02771E4 (TxfChangeReparsePoint.c)
 *     TxfCreateBackupAttr @ 0x1C0277AF8 (TxfCreateBackupAttr.c)
 *     TxfCreateBackupFile @ 0x1C027800C (TxfCreateBackupFile.c)
 *     TxfCreateBackupFileInternal @ 0x1C027867C (TxfCreateBackupFileInternal.c)
 *     TxfDeleteReparsePoint @ 0x1C0278934 (TxfDeleteReparsePoint.c)
 *     TxfFreezeRmForSnapshot @ 0x1C0278C98 (TxfFreezeRmForSnapshot.c)
 *     TxfSetAttrSize @ 0x1C027BCA8 (TxfSetAttrSize.c)
 *     TxfSetShortNameInfo @ 0x1C027C34C (TxfSetShortNameInfo.c)
 *     TxfFsctlCreateSecondaryRm @ 0x1C027E2A4 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x1C02805E4 (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x1C028216C (TxfUndoAddTxfFileId.c)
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
 *     TxfTransSetAttrSizes @ 0x1C0299844 (TxfTransSetAttrSizes.c)
 *     TxfUndoCreateAttr @ 0x1C029B00C (TxfUndoCreateAttr.c)
 *     TxfUndoModifySecurityFile @ 0x1C029C2C8 (TxfUndoModifySecurityFile.c)
 *     TxfUndoMoveAttr @ 0x1C029C784 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1C029DE40 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     memset @ 0x1C0037E80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C005ABA0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00FE650 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0118EA4 (NtfsCleanupAttributeContext.c)
 *     NtfsChangeAttributeValue @ 0x1C012FBE0 (NtfsChangeAttributeValue.c)
 *     NtfsAddStructToRollbackList @ 0x1C0134360 (NtfsAddStructToRollbackList.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C020F920 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

void __fastcall TxfUpdateTxfDataAttributeMembers(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        int a6,
        int a7,
        _QWORD *a8,
        _QWORD *a9,
        _QWORD *a10,
        _QWORD *a11,
        CLFS_CONTAINER_ID *a12,
        _DWORD *a13)
{
  int v15; // r9d
  __int64 v16; // r13
  const CLFS_LSN *v17; // rdi
  char v18; // dl
  int v19; // ecx
  int v20; // ecx
  int v21; // edi
  _DWORD *v22; // rax
  int v23; // edx
  int v24; // ecx
  __int64 v25; // rcx
  _WORD *v26; // r14
  __int64 v27[12]; // [rsp+80h] [rbp-C8h] BYREF
  __int128 v28; // [rsp+E0h] [rbp-68h] BYREF
  __int128 v29; // [rsp+F0h] [rbp-58h]
  __int128 v30; // [rsp+100h] [rbp-48h]
  CLFS_LSN v31; // [rsp+110h] [rbp-38h]

  memset(v27, 0, 0x58uLL);
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31.ullOffset = 0LL;
  if ( (*(_BYTE *)(a2 + 4) & 0x21) != 0x21 )
  {
    v26 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (_DWORD *)(a2 + 8),
            0x100u,
            (PCUNICODE_STRING)&TxfDataAttributeName,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v27) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559769, v15, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x9A00270F19LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270F19u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559769LL);
    }
    v16 = v27[0];
    v17 = (const CLFS_LSN *)(v27[0] + *(unsigned __int16 *)(v27[0] + 20));
    if ( *(_BYTE *)(v27[0] + 8)
      || *(_DWORD *)(v27[0] + 16) != 56
      || v17->offset.idxRecord == *(_DWORD *)(a2 + 8) && v17[2].ullOffset
      || (v17[1].offset.idxRecord & 1) == 0 && (!ClfsLsnNull(v17 + 3) || !ClfsLsnNull(v17 + 4) || !ClfsLsnNull(v17 + 5))
      || (v17[1].offset.idxRecord & 3) == 3 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 2559803, v15, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x9B00270F3BLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270F3Bu);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 2559803LL);
    }
    v28 = *(_OWORD *)&v17->offset.idxRecord;
    v29 = *(_OWORD *)&v17[2].offset.idxRecord;
    v30 = *(_OWORD *)&v17[4].offset.idxRecord;
    v31 = v17[6];
    if ( a13 )
      HIDWORD(v28) = *a13;
    if ( a8 )
    {
      *((_QWORD *)&v29 + 1) = *a8;
      v19 = *((_DWORD *)v26 + 1);
      if ( (v19 & 4) == 0 )
      {
        *((_QWORD *)v26 + 7) = *(_QWORD *)(a2 + 232);
        *((_DWORD *)v26 + 1) = v19 | 4;
      }
      *(_QWORD *)(a2 + 232) = *a8;
    }
    if ( a9 )
    {
      *(_QWORD *)&v30 = *a9;
      v24 = *((_DWORD *)v26 + 1);
      if ( (v24 & 8) == 0 )
      {
        *((_QWORD *)v26 + 8) = *(_QWORD *)(a2 + 248);
        *((_DWORD *)v26 + 1) = v24 | 8;
      }
      *(_QWORD *)(a2 + 248) = *a9;
    }
    if ( a10 )
    {
      *((_QWORD *)&v30 + 1) = *a10;
      v20 = *((_DWORD *)v26 + 1);
      if ( (v20 & 0x80u) == 0 )
      {
        *((_QWORD *)v26 + 9) = *(_QWORD *)(a2 + 240);
        *((_DWORD *)v26 + 1) = v20 | 0x80;
      }
      *(_QWORD *)(a2 + 240) = *a10;
    }
    if ( a11 )
      *(_QWORD *)&v29 = *a11;
    if ( a12 )
      v31.offset.cidContainer = *a12;
    v18 = a7 | a6;
    if ( ((a7 | a6) & 0xFFF00000) != 0 )
      v31.offset.idxRecord = v31.offset.idxRecord & ~(a7 & 0xFFF00000) | a6 & 0xFFF00000;
    if ( (v18 & 3) != 0 )
    {
      v31.offset.idxRecord = a6 | v31.offset.idxRecord & ~a7;
      v21 = ((v18 & 1) << 20) | ((v18 & 2) << 20);
      if ( v21 )
      {
        v22 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
        v23 = v21 & ~(v21 & v22[9]);
        v22[9] |= v23;
        v22[8] |= v23 & *(_DWORD *)(a2 + 4);
        v22[1] |= 1u;
        if ( (a7 & 3) != 0 )
          *(_DWORD *)(a2 + 4) |= v21;
        if ( (a6 & 3) != 0 )
          *(_DWORD *)(a2 + 4) &= ~v21;
      }
    }
    NtfsChangeAttributeValue(a1, a2, 0, (char *)&v28, 0x38u, 1, 1, 0, 0, v27);
    NtfsCleanupAttributeContext(v25, v27);
  }
}
