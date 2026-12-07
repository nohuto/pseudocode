/*
 * XREFs of ZwFlushInstructionCache
 * Callers:
 *     DifZwFlushInstructionCacheWrapper
 *     sub_140705FB0
 *     sub_140708500
 *     sub_140A502F4
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwFlushInstructionCache(HANDLE ProcessHandle, PVOID BaseAddress, SIZE_T RegionSize)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
