/*
 * XREFs of WerRegisterMemoryBlock @ 0x180084AD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
HRESULT __stdcall WerRegisterMemoryBlock(PVOID pvAddress, DWORD dwSize)
{
  return WerpRegisterMemoryBlockInternal((__int64)pvAddress, *(__int64 *)&dwSize, 0LL);
}
