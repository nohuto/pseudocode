/*
 * XREFs of WerUnregisterMemoryBlock @ 0x180089D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterMemoryBlock(PVOID pvAddress)
{
  return sub_18003C5D8((__int64)pvAddress, 0);
}
