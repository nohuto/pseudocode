/*
 * XREFs of ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x1C0021BB0
 * Callers:
 *     PmCreateDisk @ 0x1C001EFE0 (PmCreateDisk.c)
 *     PmWritePartitionTable @ 0x1C001F39C (PmWritePartitionTable.c)
 *     PmReadPartitionTable @ 0x1C0021A70 (PmReadPartitionTable.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0021C18 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmSetPartition @ 0x1C0024C38 (PmSetPartition.c)
 * Callees:
 *     ?InitializePartitionCache@SC_DISK@@QEAAJXZ @ 0x1C0009300 (-InitializePartitionCache@SC_DISK@@QEAAJXZ.c)
 *     ?Initialize@SC_DISK@@UEAAJXZ @ 0x1C0009BE0 (-Initialize@SC_DISK@@UEAAJXZ.c)
 */

__int64 __fastcall PM_DISK::Initialize(PM_DISK *this, PDEVICE_OBJECT DeviceObject, char a3)
{
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  __int64 result; // rax

  DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(DeviceObject);
  *((_QWORD *)this + 48) = DeviceObject;
  *((_QWORD *)this + 47) = DeviceAttachmentBaseRef;
  result = SC_DISK::Initialize(this);
  if ( (int)result >= 0 )
  {
    if ( a3 )
      return SC_DISK::InitializePartitionCache(this);
  }
  return result;
}
