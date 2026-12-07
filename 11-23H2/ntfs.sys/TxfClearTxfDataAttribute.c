/*
 * XREFs of TxfClearTxfDataAttribute
 * Callers:
 *     NtfsAddLink
 *     TxfInitializeTxfDir
 *     TxfIoCreateFile
 *     TxfPrepareFileForTxfLogging
 *     TxfResetRm
 *     TxfUndoAddTxfFileId
 * Callees:
 *     memset
 *     NtfsAddStructToRollbackList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsDeleteAttributeRecord
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall TxfClearTxfDataAttribute(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 v4; // r14
  _WORD *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r9
  int v8; // ecx
  int v9; // edx
  int v10; // edx
  _DWORD *v11; // rax
  int v12; // edx
  _QWORD v13[12]; // [rsp+50h] [rbp-68h] BYREF

  v4 = *(_QWORD *)(a2 + 320);
  memset(v13, 0, 0x58uLL);
  v5 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
  if ( NtfsLookupInFileRecord(
         a1,
         a2,
         (int *)(a2 + 8),
         256LL,
         (PCUNICODE_STRING)&TxfDataAttributeName,
         0LL,
         0,
         0LL,
         0,
         (unsigned __int64)v13) )
  {
    if ( (*(_DWORD *)(*(unsigned __int16 *)(v13[0] + 20LL) + v13[0] + 8LL) & 1) != 0 )
    {
      v8 = *((_DWORD *)v5 + 1);
      if ( (v8 & 4) == 0 )
      {
        *((_QWORD *)v5 + 7) = *(_QWORD *)(a2 + 240);
        *((_DWORD *)v5 + 1) = v8 | 4;
      }
      *(_QWORD *)(a2 + 240) = CLFS_LSN_NULL_EXT;
      v9 = *((_DWORD *)v5 + 1);
      if ( (v9 & 8) == 0 )
      {
        *((_QWORD *)v5 + 8) = *(_QWORD *)(a2 + 256);
        *((_DWORD *)v5 + 1) = v9 | 8;
      }
      *(_QWORD *)(a2 + 256) = CLFS_LSN_NULL_EXT;
      v10 = *((_DWORD *)v5 + 1);
      if ( (v10 & 0x80u) == 0 )
      {
        *((_QWORD *)v5 + 9) = *(_QWORD *)(a2 + 248);
        *((_DWORD *)v5 + 1) = v10 | 0x80;
      }
      *(_QWORD *)(a2 + 248) = CLFS_LSN_NULL_EXT;
      v11 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
      v12 = ~v11[9] & 0x40000;
      v11[9] |= v12;
      v11[8] |= *(_DWORD *)(a2 + 4) & v12;
      v11[1] |= 1u;
      *(_DWORD *)(a2 + 4) &= ~0x40000u;
    }
    NtfsDeleteAttributeRecord((__int64)a1, a2, 7, (__int64)v13);
  }
  else if ( v4 != *(_QWORD *)(*(_QWORD *)(v4 + 16) + 6328LL) )
  {
    DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "TxfIdSup.c", 4284, "Status", -1073741566);
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x9C002710C7LL, v7, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x9C002710C7LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2710C7u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 2560199LL);
  }
  NtfsCleanupAttributeContext(v6, v13);
}
