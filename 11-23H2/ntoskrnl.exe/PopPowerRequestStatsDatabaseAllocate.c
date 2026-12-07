/*
 * XREFs of PopPowerRequestStatsDatabaseAllocate
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall PopPowerRequestStatsDatabaseAllocate(_RTL_AVL_TABLE *Table, CLONG ByteSize)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, ByteSize, 'TQWP');
}
