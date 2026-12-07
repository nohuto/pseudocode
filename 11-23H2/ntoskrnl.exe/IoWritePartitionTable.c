/*
 * XREFs of IoWritePartitionTable
 * Callers:
 *     DifIoWritePartitionTableWrapper
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ
 *     ??1SC_DISK@@UEAA@XZ
 *     ?Initialize@NT_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z
 *     __security_check_cookie
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 */

NTSTATUS __stdcall IoWritePartitionTable(
        PDEVICE_OBJECT DeviceObject,
        ULONG SectorSize,
        ULONG SectorsPerTrack,
        ULONG NumberOfHeads,
        struct _DRIVE_LAYOUT_INFORMATION *PartitionBuffer)
{
  int v6; // eax
  struct SC_DISK_LAYOUT *PoolWithTag; // rax
  struct SC_DISK_LAYOUT *v8; // rbx
  int v9; // edi
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD v14[50]; // [rsp+20h] [rbp-1A8h] BYREF

  SC_DISK::SC_DISK((SC_DISK *)v14);
  v6 = *(_DWORD *)PartitionBuffer;
  v14[49] = 0LL;
  v14[0] = &NT_DISK::`vftable';
  PoolWithTag = (struct SC_DISK_LAYOUT *)ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)(144 * v6 + 48), 'TPoI');
  v8 = PoolWithTag;
  if ( PoolWithTag )
  {
    *(_DWORD *)PoolWithTag = 0;
    v10 = 0LL;
    *((_DWORD *)PoolWithTag + 1) = *(_DWORD *)PartitionBuffer;
    for ( *((_DWORD *)PoolWithTag + 2) = *((_DWORD *)PartitionBuffer + 1);
          (unsigned int)v10 < *(_DWORD *)PartitionBuffer;
          *((_DWORD *)PoolWithTag + 2 * v11 + 21) = *(_DWORD *)((char *)PartitionBuffer + v12 + 24) )
    {
      v11 = 18 * v10;
      v12 = 32LL * (unsigned int)v10;
      v10 = (unsigned int)(v10 + 1);
      *((_DWORD *)PoolWithTag + 2 * v11 + 12) = 0;
      *((_QWORD *)PoolWithTag + v11 + 7) = *(_QWORD *)((char *)PartitionBuffer + v12 + 8);
      *((_QWORD *)PoolWithTag + v11 + 8) = *(_QWORD *)((char *)PartitionBuffer + v12 + 16);
      *((_DWORD *)PoolWithTag + 2 * v11 + 18) = *(_DWORD *)((char *)PartitionBuffer + v12 + 28);
      *((_BYTE *)PoolWithTag + 8 * v11 + 76) = *((_BYTE *)PartitionBuffer + v12 + 35);
      *((_BYTE *)PoolWithTag + 8 * v11 + 80) = *((_BYTE *)PartitionBuffer + v12 + 32);
      *((_BYTE *)PoolWithTag + 8 * v11 + 81) = *((_BYTE *)PartitionBuffer + v12 + 33);
      *((_BYTE *)PoolWithTag + 8 * v11 + 82) = *((_BYTE *)PartitionBuffer + v12 + 34);
    }
    v9 = NT_DISK::Initialize((NT_DISK *)v14, DeviceObject);
    if ( v9 >= 0 )
    {
      v9 = SC_DISK::WritePartitionTable((SC_DISK *)v14, v8);
    }
    ExFreePoolWithTag(v8, 0);
  }
  else
  {
    v9 = -1073741670;
  }
  v14[0] = &NT_DISK::`vftable';
  SC_DISK::~SC_DISK((SC_DISK *)v14);
  return v9;
}
