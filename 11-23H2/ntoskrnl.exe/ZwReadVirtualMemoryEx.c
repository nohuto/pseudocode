/*
 * XREFs of ZwReadVirtualMemoryEx
 * Callers:
 *     MmCopyMemory
 * Callees:
 *     KiServiceInternal
 */

NTSTATUS ZwReadVirtualMemoryEx(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID Buffer,
        SIZE_T NumberOfBytesToRead,
        PSIZE_T NumberOfBytesRead,
        ULONG Flags)
{
  NTSTATUS result; // eax

  _disable();
  __readeflags();
  KiServiceInternal();
  return result;
}
