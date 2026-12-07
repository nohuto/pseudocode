/*
 * XREFs of NtAllocateVirtualMemoryEx
 * Callers:
 *     <none>
 * Callees:
 *     MmAllocateVirtualMemory
 */

NTSTATUS NtAllocateVirtualMemoryEx(
        HANDLE ProcessHandle,
        PVOID *BaseAddress,
        PSIZE_T RegionSize,
        ULONG AllocationType,
        ULONG PageProtection,
        PMEM_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParameterCount)
{
  ULONGLONG ullMultiplicand; // [rsp+30h] [rbp-38h]

  LODWORD(ullMultiplicand) = ExtendedParameterCount;
  return MmAllocateVirtualMemory(
           (__int64)ProcessHandle,
           (unsigned __int64 *)BaseAddress,
           (__int64 *)RegionSize,
           AllocationType,
           PageProtection,
           (unsigned __int64 *)ExtendedParameters,
           ullMultiplicand,
           KeGetCurrentThread()->PreviousMode,
           0,
           0,
           0LL);
}
