/*
 * XREFs of TxfDecrementBackupAttributeDependencies @ 0x1C0062A08
 * Callers:
 *     TxfDetachBackupAttributeFromTxfVscb @ 0x1C0062A50 (TxfDetachBackupAttributeFromTxfVscb.c)
 *     TxfDereferenceBackupAttributeForTxfVscb @ 0x1C0066C64 (TxfDereferenceBackupAttributeForTxfVscb.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 */

__int64 __fastcall TxfDecrementBackupAttributeDependencies(__int64 a1)
{
  __int64 v1; // r9

  v1 = a1;
  if ( !--*(_DWORD *)(*(_QWORD *)(a1 + 512) + 36LL) )
    ClearFlagInterlocked((_DWORD *)(a1 + 192), 1024);
  return *(unsigned int *)(*(_QWORD *)(v1 + 512) + 36LL);
}
