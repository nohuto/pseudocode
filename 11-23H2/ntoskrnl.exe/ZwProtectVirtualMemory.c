/*
 * XREFs of ZwProtectVirtualMemory
 * Callers:
 *     CmSiProtectViewOfSection
 *     DifZwProtectVirtualMemoryWrapper
 *     KiOpPatchCode
 *     MiCheckForUserStackOverflow
 *     sub_140A4FFF0
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwProtectVirtualMemory(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        PSIZE_T RegionSize,
        ULONG NewProtection,
        PULONG OldProtection)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
