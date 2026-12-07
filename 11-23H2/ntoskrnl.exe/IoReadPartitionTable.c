/*
 * XREFs of IoReadPartitionTable
 * Callers:
 *     DifIoReadPartitionTableWrapper
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ
 *     ??1SC_DISK@@UEAA@XZ
 *     ?Initialize@NT_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?ReadPartitionTable@SC_DISK@@QEAAJPEAPEAVSC_DISK_LAYOUT@@@Z
 *     __security_check_cookie
 *     ExAllocatePoolWithTag
 *     ExFreePoolWithTag
 *     memset
 */

NTSTATUS __stdcall IoReadPartitionTable(
        PDEVICE_OBJECT DeviceObject,
        ULONG SectorSize,
        BOOLEAN ReturnRecognizedPartitions,
        struct _DRIVE_LAYOUT_INFORMATION **PartitionBuffer)
{
  _QWORD *v6; // r9
  struct _DEVICE_OBJECT *v7; // r10
  int v8; // edi
  int PartitionTable; // eax
  _DWORD *v10; // rbx
  SIZE_T v11; // rbp
  struct _DRIVE_LAYOUT_INFORMATION *PoolWithTag; // rax
  __int64 v13; // r8
  struct _DRIVE_LAYOUT_INFORMATION *v14; // r10
  __int64 v15; // rcx
  _DWORD *v16; // r9
  char v17; // al
  PVOID P; // [rsp+20h] [rbp-1C8h] BYREF
  _QWORD v20[50]; // [rsp+30h] [rbp-1B8h] BYREF

  SC_DISK::SC_DISK((SC_DISK *)v20);
  v20[49] = 0LL;
  P = 0LL;
  *v6 = 0LL;
  v20[0] = &NT_DISK::`vftable';
  v8 = NT_DISK::Initialize((NT_DISK *)v20, v7);
  if ( v8 >= 0 )
  {
    PartitionTable = SC_DISK::ReadPartitionTable((SC_DISK *)v20, (struct SC_DISK_LAYOUT **)&P);
    v10 = P;
    v8 = PartitionTable;
    if ( PartitionTable >= 0 )
    {
      if ( *(_DWORD *)P == 1 )
      {
        v8 = -1073741637;
      }
      else
      {
        v11 = (unsigned int)(144 * *((_DWORD *)P + 1) + 48);
        PoolWithTag = (struct _DRIVE_LAYOUT_INFORMATION *)ExAllocatePoolWithTag(NonPagedPoolNx, v11, 'TPoI');
        *PartitionBuffer = PoolWithTag;
        if ( PoolWithTag )
        {
          memset(PoolWithTag, 0, v11);
          v13 = 0LL;
          *(_DWORD *)*PartitionBuffer = v10[1];
          for ( *((_DWORD *)*PartitionBuffer + 1) = v10[2]; (unsigned int)v13 < v10[1]; v13 = (unsigned int)(v13 + 1) )
          {
            v14 = *PartitionBuffer;
            v15 = 32LL * (unsigned int)v13;
            v16 = &v10[36 * v13];
            if ( ReturnRecognizedPartitions )
            {
              v17 = *((_BYTE *)v16 + 80);
              if ( !v17 || v17 == 5 || v17 == 15 )
              {
                continue;
              }
            }
            *(_QWORD *)((char *)v14 + v15 + 8) = *(_QWORD *)&v10[36 * v13 + 14];
            *(_QWORD *)((char *)v14 + v15 + 16) = *(_QWORD *)&v10[36 * v13 + 16];
            *(_DWORD *)((char *)v14 + v15 + 24) = v10[36 * v13 + 21];
            *(_DWORD *)((char *)v14 + v15 + 28) = v10[36 * v13 + 18];
            *((_BYTE *)v14 + v15 + 32) = *((_BYTE *)v16 + 80);
            *((_BYTE *)v14 + v15 + 33) = BYTE1(v10[36 * v13 + 20]);
            *((_BYTE *)v14 + v15 + 34) = BYTE2(v10[36 * v13 + 20]);
            *((_BYTE *)v14 + v15 + 35) = v10[36 * v13 + 19];
          }
        }
        else
        {
          v8 = -1073741670;
        }
      }
    }
    if ( v10 )
    {
      ExFreePoolWithTag(v10, 0);
    }
  }
  v20[0] = &NT_DISK::`vftable';
  SC_DISK::~SC_DISK((SC_DISK *)v20);
  return v8;
}
