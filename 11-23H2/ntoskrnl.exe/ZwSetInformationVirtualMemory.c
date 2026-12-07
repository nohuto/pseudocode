/*
 * XREFs of ZwSetInformationVirtualMemory
 * Callers:
 *     CmSiPrefetchVirtualMemoryRange
 *     RtlDisableXfgOnTarget
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwSetInformationVirtualMemory(
        HANDLE ProcessHandle,
        VIRTUAL_MEMORY_INFORMATION_CLASS VmInformationClass,
        SIZE_T NumberOfEntries,
        PMEMORY_RANGE_ENTRY VirtualAddresses,
        PVOID VmInformation,
        ULONG VmInformationLength)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
