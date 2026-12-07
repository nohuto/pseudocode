/*
 * XREFs of NtfsUsnTableAllocate
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

PVOID __fastcall NtfsUsnTableAllocate(_RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), ByteSize, 'UFtN');
}
