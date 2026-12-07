/*
 * XREFs of CiAllocateMemory
 * Callers:
 *     CiTaskIndexCreate
 * Callees:
 *     <none>
 */

PVOID __fastcall CiAllocateMemory(SIZE_T NumberOfBytes)
{
  return ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, 'trvA');
}
