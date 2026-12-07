/*
 * XREFs of RtlpAllocateSecondLevelDir
 * Callers:
 *     RtlExpandHashTable
 *     RtlpCreateHashTable
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall RtlpAllocateSecondLevelDir(char a1)
{
  return ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)(16 << (a1 + 7)), 'baTH');
}
