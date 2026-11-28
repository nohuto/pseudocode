/*
 * XREFs of WerRegisterMemoryBlock @ 0x180102A80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerRegisterMemoryBlock(PVOID pvAddress, DWORD dwSize)
{
  return WerpRegisterMemoryBlockInternal(pvAddress, dwSize, 0);
}
