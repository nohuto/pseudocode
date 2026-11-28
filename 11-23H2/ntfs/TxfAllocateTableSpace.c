/*
 * XREFs of TxfAllocateTableSpace @ 0x1C01889D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 */

PVOID __fastcall TxfAllocateTableSpace(_RTL_AVL_TABLE *a1, unsigned int a2)
{
  if ( a2 > ~*((_DWORD *)a1->TableContext + 57) )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x410E0Bu);
    ExRaiseStatus(-1073741670);
  }
  return ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), *((_DWORD *)a1->TableContext + 57) + a2, 0x53495854u);
}
