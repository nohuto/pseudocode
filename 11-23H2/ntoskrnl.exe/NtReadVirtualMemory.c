/*
 * XREFs of NtReadVirtualMemory
 * Callers:
 *     <none>
 * Callees:
 *     MiReadWriteVirtualMemory
 */

NTSTATUS NtReadVirtualMemory(
        HANDLE ProcessHandle,
        PVOID BaseAddress,
        PVOID Buffer,
        SIZE_T NumberOfBytesToRead,
        PSIZE_T NumberOfBytesRead)
{
  return MiReadWriteVirtualMemory(
           (ULONG_PTR)ProcessHandle,
           (char *)BaseAddress,
           (char *)Buffer,
           NumberOfBytesToRead,
           (unsigned __int64)NumberOfBytesRead,
           16,
           0);
}
