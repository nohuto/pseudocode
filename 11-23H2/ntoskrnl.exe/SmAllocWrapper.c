/*
 * XREFs of ?SmAllocWrapper@@YAPEAX_KPEAX@Z
 * Callers:
 *     SmpKeyedStoreEntryGet
 * Callees:
 *     ExAllocatePool2
 */

PVOID __fastcall SmAllocWrapper(SIZE_T NumberOfBytes, ULONG *a2)
{
  return ExAllocatePool2(POOL_FLAG_NON_PAGED, NumberOfBytes, *a2);
}
