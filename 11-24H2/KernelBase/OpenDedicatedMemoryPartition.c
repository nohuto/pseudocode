/*
 * XREFs of OpenDedicatedMemoryPartition @ 0x180182C80
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 */

HANDLE __cdecl OpenDedicatedMemoryPartition(
        HANDLE Partition,
        ULONG64 DedicatedMemoryTypeId,
        ACCESS_MASK DesiredAccess,
        BOOL InheritHandle)
{
  int v4; // eax
  ULONG64 PartitionInformation; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h]
  ACCESS_MASK v8; // [rsp+3Ch] [rbp-1Ch]
  void *v9; // [rsp+40h] [rbp-18h]

  PartitionInformation = DedicatedMemoryTypeId;
  v9 = 0LL;
  v7 = 0;
  v8 = DesiredAccess;
  if ( InheritHandle )
    v7 = 2;
  v4 = NtManagePartition(Partition, 0LL, SystemMemoryPartitionOpenDedicatedMemory, &PartitionInformation, 0x18u);
  if ( v4 >= 0 )
    return v9;
  BaseSetLastNTError(v4);
  return 0LL;
}
