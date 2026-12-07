/*
 * XREFs of NtOpenCpuPartition
 * Callers:
 *     <none>
 * Callees:
 *     ObOpenObjectByName
 */

NTSTATUS NtOpenCpuPartition(PHANDLE CpuPartitionHandle, ACCESS_MASK DesiredAccess, POBJECT_ATTRIBUTES ObjectAttributes)
{
  char PreviousMode; // di
  __int64 v7; // rdx
  NTSTATUS v8; // edx
  void *v10; // [rsp+40h] [rbp-18h] BYREF

  v10 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    v7 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)CpuPartitionHandle < 0x7FFFFFFF0000LL )
    {
      v7 = (__int64)CpuPartitionHandle;
    }
    *(_QWORD *)v7 = *(_QWORD *)v7;
  }
  v8 = ObOpenObjectByName(
         (__int64)ObjectAttributes,
         *(__int64 *)&PsCpuPartitionType,
         PreviousMode,
         0LL,
         DesiredAccess,
         0LL,
         &v10);
  if ( v8 >= 0 )
  {
    *CpuPartitionHandle = v10;
  }
  return v8;
}
