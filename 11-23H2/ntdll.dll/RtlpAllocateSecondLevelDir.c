/*
 * XREFs of RtlpAllocateSecondLevelDir
 * Callers:
 *     RtlExpandHashTable
 *     RtlpCreateHashTable
 * Callees:
 *     RtlAllocateHeap
 */

PVOID __fastcall RtlpAllocateSecondLevelDir(char a1)
{
  return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)(16 << (a1 + 7)));
}
