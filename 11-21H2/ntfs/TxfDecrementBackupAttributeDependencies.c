/*
 * XREFs of TxfDecrementBackupAttributeDependencies @ 0x1C005F698
 * Callers:
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C005F6E0 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x1C0063930 (TxfDereferenceBackupAttributeForTxfVscb.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 */

__int64 __fastcall TxfDecrementBackupAttributeDependencies(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // r9

  --*(_DWORD *)(*(_QWORD *)(a1 + 512) + 36LL);
  v1 = *(_QWORD *)(a1 + 512);
  if ( !*(_DWORD *)(v1 + 36) )
  {
    ClearFlagInterlocked((_DWORD *)(a1 + 192), 1024);
    v1 = *(_QWORD *)(v2 + 512);
  }
  return *(unsigned int *)(v1 + 36);
}
