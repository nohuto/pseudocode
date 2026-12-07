/*
 * XREFs of IoSetPartitionInformation
 * Callers:
 *     DifIoSetPartitionInformationWrapper
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ
 *     ??1SC_DISK@@UEAA@XZ
 *     ?Initialize@NT_DISK@@QEAAJPEAU_DEVICE_OBJECT@@@Z
 *     ?SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z
 *     __security_check_cookie
 *     memset
 */

NTSTATUS __stdcall IoSetPartitionInformation(
        PDEVICE_OBJECT DeviceObject,
        ULONG SectorSize,
        ULONG PartitionNumber,
        ULONG PartitionType)
{
  char v5; // di
  NTSTATUS v7; // ebx
  _DWORD v9[2]; // [rsp+20h] [rbp-E0h] BYREF
  char v10; // [rsp+28h] [rbp-D8h]
  _BYTE v11[111]; // [rsp+29h] [rbp-D7h] BYREF
  _QWORD v12[50]; // [rsp+A0h] [rbp-60h] BYREF

  v5 = PartitionType;
  SC_DISK::SC_DISK((SC_DISK *)v12);
  v12[49] = 0LL;
  v12[0] = &NT_DISK::`vftable';
  v9[1] = 0;
  memset(v11, 0, sizeof(v11));
  v9[0] = 0;
  v10 = v5;
  v7 = NT_DISK::Initialize((NT_DISK *)v12, DeviceObject);
  if ( v7 >= 0 )
  {
    v7 = SC_DISK::SetPartition((SC_DISK *)v12, PartitionNumber, (struct _SET_PARTITION_INFORMATION_EX *)v9);
  }
  v12[0] = &NT_DISK::`vftable';
  SC_DISK::~SC_DISK((SC_DISK *)v12);
  return v7;
}
