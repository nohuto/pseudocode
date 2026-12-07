/*
 * XREFs of NtCreateCpuPartition
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS NtCreateCpuPartition(
        PHANDLE CpuPartitionHandle,
        ACCESS_MASK DesiredAccess,
        POBJECT_ATTRIBUTES ObjectAttributes)
{
  __int64 v3; // rdx

  if ( KeGetCurrentThread()->PreviousMode )
  {
    v3 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)CpuPartitionHandle < 0x7FFFFFFF0000LL )
    {
      v3 = (__int64)CpuPartitionHandle;
    }
    *(_QWORD *)v3 = *(_QWORD *)v3;
  }
  return STATUS_NOT_IMPLEMENTED;
}
