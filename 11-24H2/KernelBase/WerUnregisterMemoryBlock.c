/*
 * XREFs of WerUnregisterMemoryBlock @ 0x1801079D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterMemoryBlock(PVOID pvAddress)
{
  return WerpUnregisterMemoryBlock((__int64)pvAddress, 0);
}
