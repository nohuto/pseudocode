/*
 * XREFs of TxfCloseHandlesForTransaction @ 0x1C0180360
 * Callers:
 *     TxfTransCleanupOnTransEnd @ 0x1C017E29C (TxfTransCleanupOnTransEnd.c)
 *     TxfTransMgrRebuildIsolation @ 0x1C02832F0 (TxfTransMgrRebuildIsolation.c)
 *     TxfRedoRenameStream @ 0x1C02924F4 (TxfRedoRenameStream.c)
 *     TxfRollbackToSavepoint @ 0x1C0296894 (TxfRollbackToSavepoint.c)
 *     TxfTransDoNextRedo @ 0x1C02973D8 (TxfTransDoNextRedo.c)
 *     TxfTransDoNextUndo @ 0x1C0297F18 (TxfTransDoNextUndo.c)
 *     TxfUndoRenameStream @ 0x1C029E040 (TxfUndoRenameStream.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C000C500 (NtfsPurgeFileRecordCache.c)
 */

void __fastcall TxfCloseHandlesForTransaction(__int64 a1, __int64 a2, char a3)
{
  BOOLEAN i; // dl
  HANDLE *v7; // rsi

  if ( *(_QWORD *)(a2 + 216) )
  {
    NtfsPurgeFileRecordCache(a1);
    for ( i = 1; ; i = 0 )
    {
      v7 = (HANDLE *)RtlEnumerateGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), i);
      if ( !v7 )
        break;
      NtfsPurgeFileRecordCache(a1);
      *(_DWORD *)(a1 + 4) |= 0x200u;
      ZwClose(v7[1]);
      *(_DWORD *)(a1 + 4) &= ~0x200u;
      RtlDeleteElementGenericTableAvl(*(PRTL_AVL_TABLE *)(a2 + 216), v7);
    }
    if ( a3 )
    {
      ExFreePoolWithTag(*(PVOID *)(a2 + 216), 0);
      *(_QWORD *)(a2 + 216) = 0LL;
    }
  }
}
