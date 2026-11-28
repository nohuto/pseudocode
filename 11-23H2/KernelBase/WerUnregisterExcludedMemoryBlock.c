/*
 * XREFs of WerUnregisterExcludedMemoryBlock @ 0x180124780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterExcludedMemoryBlock(const void *address)
{
  __int64 v1; // r8

  return WerpUnregisterMemoryBlock((__int64)address, 1LL, v1);
}
