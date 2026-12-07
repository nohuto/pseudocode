/*
 * XREFs of PopEtInternerAllocate
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall PopEtInternerAllocate(__int64 a1, SIZE_T a2)
{
  return ExAllocatePool2(POOL_FLAG_PAGED, a2, 'TEoP');
}
