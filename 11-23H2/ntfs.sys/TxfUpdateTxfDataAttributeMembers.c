/*
 * XREFs of TxfUpdateTxfDataAttributeMembers
 * Callers:
 *     NtfsAddIndexEntry
 *     NtfsAddLink
 *     NtfsCommonCleanup
 *     NtfsDeleteIndexEntry
 *     NtfsDeleteReparsePoint
 *     NtfsOpenNewAttr
 *     NtfsRemoveDataAttributes
 *     NtfsRemoveLink
 *     NtfsRemoveReparsePoint
 *     NtfsSetReparsePointInternal
 *     NtfsSetShortNameInfo
 *     TxfActOnFile
 *     TxfAddHardLink
 *     TxfAddLinkForRename
 *     TxfAddTxfFileIdInternal
 *     TxfChangeReparsePoint
 *     TxfCreateBackupAttr
 *     TxfCreateBackupFile
 *     TxfCreateBackupFileInternal
 *     TxfDeleteFile
 *     TxfDeleteReparsePoint
 *     TxfDoAddRemoveNameWork
 *     TxfDoSetShortNameWork
 *     TxfFreezeRmForSnapshot
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlModifyRm
 *     TxfFsctlWriteBackupInformation
 *     TxfInitializeTopsStream
 *     TxfMakeRmLive
 *     TxfModifySecurity
 *     TxfNewFileCreate
 *     TxfRedoCreateAttr
 *     TxfRedoCreateBackupFile
 *     TxfRedoModifySecurityFile
 *     TxfRedoMoveAttr
 *     TxfRedoRemoveAttr
 *     TxfRedoRenameStream
 *     TxfRedoUndoFcbInfoUpdateFile
 *     TxfRedoUndoMoveReparsePoint
 *     TxfResetRm
 *     TxfSetAttrSize
 *     TxfSetShortNameInfo
 *     TxfTransMgrCheckpoint
 *     TxfTransSetAttrSizes
 *     TxfUndoAddTxfFileId
 *     TxfUndoCreateAttr
 *     TxfUndoModifySecurityFile
 *     TxfUndoMoveAttr
 *     TxfUndoRenameStream
 *     TxfWriteUsnRecordsAtCommitHelper
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeValue
 *     NtfsCleanupAttributeContext
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall TxfUpdateTxfDataAttributeMembers(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        int a7,
        CLFS_LSN *a8,
        CLFS_LSN *a9,
        _QWORD *a10,
        _QWORD *a11,
        _DWORD *a12,
        _DWORD *a13)
{
  __int64 v15; // r9
  __int64 v16; // r13
  __int64 v17; // rdi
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
  __int64 v31; // [rsp+110h] [rbp-38h]

  memset(v27, 0, 0x58uLL);
  v28 = 0LL;
  v29 = 0LL;
  v30 = 0LL;
  v31 = 0LL;
  if ( (*(_BYTE *)(a2 + 4) & 0x21) != 0x21 )
  {
    v26 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
    if ( !NtfsLookupInFileRecord(
            a1,
            a2,
            (int *)(a2 + 8),
            256LL,
            (PCUNICODE_STRING)&TxfDataAttributeName,
            0LL,
            0,
            0LL,
            0,
            (unsigned __int64)v27) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x9A00270F19LL, v15, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x9A00270F19LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270F19u);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 2559769LL);
    }
    v16 = v27[0];
    v17 = v27[0] + *(unsigned __int16 *)(v27[0] + 20);
    if ( *(_BYTE *)(v27[0] + 8)
      || *(_DWORD *)(v27[0] + 16) != 56
      || *(_DWORD *)v17 == *(_DWORD *)(a2 + 8) && *(_QWORD *)(v17 + 16)
      || (*(_DWORD *)(v17 + 8) & 1) == 0
      && (!ClfsLsnNull((const CLFS_LSN *)(v17 + 24))
       || !ClfsLsnNull((const CLFS_LSN *)(v17 + 32))
       || !ClfsLsnNull((const CLFS_LSN *)(v17 + 40)))
      || (*(_BYTE *)(v17 + 8) & 3) == 3 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x9B00270F3BLL, v15, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v16, (_LIST_ENTRY *)0x9B00270F3BLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x270F3Bu);
      }
      NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 2559803LL);
    }
    v28 = *(_OWORD *)v17;
    v29 = *(_OWORD *)(v17 + 16);
    v30 = *(_OWORD *)(v17 + 32);
    v31 = *(_QWORD *)(v17 + 48);
    if ( a13 )
    {
      HIDWORD(v28) = *a13;
    }
    if ( a8 )
    {
      *((CLFS_LSN *)&v29 + 1) = (CLFS_LSN)a8->Internal;
      v19 = *((_DWORD *)v26 + 1);
      if ( (v19 & 4) == 0 )
      {
        *((_QWORD *)v26 + 7) = *(_QWORD *)(a2 + 240);
        *((_DWORD *)v26 + 1) = v19 | 4;
      }
      *(CLFS_LSN *)(a2 + 240) = (CLFS_LSN)a8->Internal;
    }
    if ( a9 )
    {
      *(CLFS_LSN *)&v30 = (CLFS_LSN)a9->Internal;
      v24 = *((_DWORD *)v26 + 1);
      if ( (v24 & 8) == 0 )
      {
        *((_QWORD *)v26 + 8) = *(_QWORD *)(a2 + 256);
        *((_DWORD *)v26 + 1) = v24 | 8;
      }
      *(CLFS_LSN *)(a2 + 256) = (CLFS_LSN)a9->Internal;
    }
    if ( a10 )
    {
      *((_QWORD *)&v30 + 1) = *a10;
      v20 = *((_DWORD *)v26 + 1);
      if ( (v20 & 0x80u) == 0 )
      {
        *((_QWORD *)v26 + 9) = *(_QWORD *)(a2 + 248);
        *((_DWORD *)v26 + 1) = v20 | 0x80;
      }
      *(_QWORD *)(a2 + 248) = *a10;
    }
    if ( a11 )
    {
      *(_QWORD *)&v29 = *a11;
    }
    if ( a12 )
    {
      HIDWORD(v31) = *a12;
    }
    v18 = a7 | a6;
    if ( ((a7 | a6) & 0xFFF00000) != 0 )
    {
      LODWORD(v31) = v31 & ~(a7 & 0xFFF00000) | a6 & 0xFFF00000;
    }
    if ( (v18 & 3) != 0 )
    {
      LODWORD(v31) = a6 | v31 & ~a7;
      v21 = ((v18 & 1) << 20) | ((v18 & 2) << 20);
      if ( v21 )
      {
        v22 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
        v23 = v21 & ~(v21 & v22[9]);
        v22[9] |= v23;
        v22[8] |= v23 & *(_DWORD *)(a2 + 4);
        v22[1] |= 1u;
        if ( (a7 & 3) != 0 )
        {
          *(_DWORD *)(a2 + 4) |= v21;
        }
        if ( (a6 & 3) != 0 )
        {
          *(_DWORD *)(a2 + 4) &= ~v21;
        }
      }
    }
    NtfsChangeAttributeValue(a1, a2, 0, &v28, 0x38u, 1, 1, 0, 0, v27);
    NtfsCleanupAttributeContext(v25, v27);
  }
}
