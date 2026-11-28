/*
 * XREFs of WerRegisterMemoryBlock @ 0x180081970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall WerRegisterMemoryBlock(PVOID pvAddress, DWORD dwSize)
{
  return WerpRegisterMemoryBlockInternal(pvAddress, dwSize, 0);
}
