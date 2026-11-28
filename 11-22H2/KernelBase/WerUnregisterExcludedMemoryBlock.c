/*
 * XREFs of WerUnregisterExcludedMemoryBlock @ 0x18012BE90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterExcludedMemoryBlock(const void *address)
{
  return sub_18003C5D8((__int64)address, 1u);
}
