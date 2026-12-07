/*
 * XREFs of EtwpMdlHashTableAllocator
 * Callers:
 *     EtwpRegisterPartitionPages
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall EtwpMdlHashTableAllocator(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, 'BwtE');
}
