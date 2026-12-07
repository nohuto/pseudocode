/*
 * XREFs of TxfAllocateViewIsoEntry
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall TxfAllocateViewIsoEntry(_RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  CLONG v2; // eax

  v2 = ByteSize + 48;
  if ( Table->TableContext != (PVOID)(*(_QWORD *)(*(_QWORD *)Table->TableContext + 184LL) + 160LL) )
  {
    v2 = ByteSize;
  }
  return ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v2, '0ftN');
}
