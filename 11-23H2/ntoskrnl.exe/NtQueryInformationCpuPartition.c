/*
 * XREFs of NtQueryInformationCpuPartition
 * Callers:
 *     <none>
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeQueryCpuPartitionAffinity
 *     KeQueryMaximumGroupCount
 *     memmove
 *     ObfDereferenceObjectWithTag
 *     ProbeForWrite
 *     PspReferenceCpuPartitionByHandle
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS NtQueryInformationCpuPartition(
        HANDLE CpuPartitionHandle,
        ULONG CpuPartitionInformationClass,
        PVOID CpuPartitionInformation,
        ULONG CpuPartitionInformationLength,
        PULONG ReturnLength)
{
  void *v8; // rdi
  ULONG v9; // r14d
  char PreviousMode; // r15
  __int64 v12; // rcx
  NTSTATUS CpuPartitionAffinity; // esi
  USHORT v14; // r12
  USHORT MaximumGroupCount; // si
  PVOID Pool2; // rax
  ULONG v17; // [rsp+30h] [rbp-48h] BYREF
  PVOID v18; // [rsp+38h] [rbp-40h]
  PVOID Object[2]; // [rsp+40h] [rbp-38h] BYREF

  Object[0] = 0LL;
  v8 = 0LL;
  v18 = 0LL;
  v9 = 0;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( CpuPartitionInformationClass )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( PreviousMode )
  {
    v12 = 0x7FFFFFFF0000LL;
    if ( (unsigned __int64)ReturnLength < 0x7FFFFFFF0000LL )
    {
      v12 = (__int64)ReturnLength;
    }
    *(_DWORD *)v12 = *(_DWORD *)v12;
    ProbeForWrite(CpuPartitionInformation, CpuPartitionInformationLength, 8u);
  }
  CpuPartitionAffinity = PspReferenceCpuPartitionByHandle(
                           (ULONG_PTR)CpuPartitionHandle,
                           1,
                           PreviousMode,
                           *(__int64 *)&CpuPartitionInformationLength,
                           Object);
  if ( CpuPartitionAffinity >= 0 )
  {
    if ( CpuPartitionInformationLength < 0x10 || (CpuPartitionInformationLength & 0xF) != 0 )
    {
      CpuPartitionAffinity = STATUS_INVALID_PARAMETER;
    }
    else
    {
      v14 = (unsigned __int16)CpuPartitionInformationLength >> 4;
      MaximumGroupCount = KeQueryMaximumGroupCount();
      if ( v14 < MaximumGroupCount )
      {
        MaximumGroupCount = v14;
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_PAGED, 16LL * MaximumGroupCount, 'PpsP');
      v8 = Pool2;
      v18 = Pool2;
      if ( Pool2 )
      {
        LOWORD(v17) = 0;
        CpuPartitionAffinity = KeQueryCpuPartitionAffinity(
                                 (__int64)Object[0],
                                 Pool2,
                                 MaximumGroupCount,
                                 (unsigned __int16 *)&v17);
        v9 = 16 * (unsigned __int16)v17;
        v17 = v9;
        if ( CpuPartitionAffinity >= 0 )
        {
          memmove(CpuPartitionInformation, v8, v9);
        }
      }
      else
      {
        CpuPartitionAffinity = STATUS_INSUFFICIENT_RESOURCES;
      }
    }
  }
  *ReturnLength = v9;
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  if ( Object[0] )
  {
    if ( Object[0] != PspSystemCpuPartition )
    {
      ObfDereferenceObjectWithTag(Object[0], 'PpsP');
    }
  }
  return CpuPartitionAffinity;
}
