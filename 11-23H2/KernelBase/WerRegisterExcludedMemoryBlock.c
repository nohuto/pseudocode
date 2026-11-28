/*
 * XREFs of WerRegisterExcludedMemoryBlock @ 0x180124720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
HRESULT __stdcall WerRegisterExcludedMemoryBlock(const void *address, DWORD size)
{
  return WerpRegisterMemoryBlockInternal((__int64)address, *(__int64 *)&size, 1LL);
}
