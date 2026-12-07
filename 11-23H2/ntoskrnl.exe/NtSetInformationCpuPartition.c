/*
 * XREFs of NtSetInformationCpuPartition
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtSetInformationCpuPartition(
        HANDLE CpuPartitionHandle,
        ULONG CpuPartitionInformationClass,
        PVOID CpuPartitionInformation,
        ULONG CpuPartitionInformationLength,
        PVOID a5,
        ULONG a6,
        ULONG a7)
{
  __int64 v7; // rcx

  if ( KeGetCurrentThread()->PreviousMode )
  {
    v7 = 0x7FFFFFFF0000LL;
    if ( *(_QWORD *)&a7 < 0x7FFFFFFF0000uLL )
    {
      v7 = *(_QWORD *)&a7;
    }
    *(_DWORD *)v7 = *(_DWORD *)v7;
  }
  return STATUS_NOT_IMPLEMENTED;
}
