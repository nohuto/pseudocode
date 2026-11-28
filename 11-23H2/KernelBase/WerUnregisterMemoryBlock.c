/*
 * XREFs of WerUnregisterMemoryBlock @ 0x180089C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerUnregisterMemoryBlock(PVOID pvAddress)
{
  __int64 v1; // r8

  return WerpUnregisterMemoryBlock((__int64)pvAddress, 0LL, v1);
}
