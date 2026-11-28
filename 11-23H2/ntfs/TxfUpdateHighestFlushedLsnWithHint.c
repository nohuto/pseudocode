/*
 * XREFs of TxfUpdateHighestFlushedLsnWithHint @ 0x1C002F800
 * Callers:
 *     TxfFlushTxfLsnForNtfsLsn @ 0x1C0149CC0 (TxfFlushTxfLsnForNtfsLsn.c)
 *     TxfAddLsnPair @ 0x1C018638C (TxfAddLsnPair.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfUpdateHighestFlushedLsnWithHint(__int64 a1, const CLFS_LSN *a2, unsigned __int16 a3)
{
  __int64 v4; // rbx
  ULONGLONG *v5; // r14
  unsigned __int16 v7; // ax
  unsigned __int16 v8; // cx
  char result; // al
  unsigned __int16 v10; // cx

  v4 = a3;
  v5 = (ULONGLONG *)(a1 + 8920);
  if ( ClfsLsnGreater(a2, (const CLFS_LSN *)(a1 + 8920)) )
    *v5 = a2->ullOffset;
  v7 = *(_WORD *)(a1 + 8906);
  if ( (unsigned __int16)v4 < v7 || (v8 = *(_WORD *)(a1 + 8904), (unsigned __int16)v4 >= v8) && v8 >= v7 )
  {
    v10 = *(_WORD *)(a1 + 8904);
    if ( (unsigned __int16)v4 >= v10 || v10 >= v7 )
      return 0;
  }
  if ( !ClfsLsnEqual((const CLFS_LSN *)(16 * v4 + a1 + 720), a2) )
    return 0;
  result = 1;
  *(_WORD *)(a1 + 8906) = (v4 + 1) & 0x1FF;
  return result;
}
