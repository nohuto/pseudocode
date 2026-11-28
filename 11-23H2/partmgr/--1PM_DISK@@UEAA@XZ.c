/*
 * XREFs of ??1PM_DISK@@UEAA@XZ @ 0x1C0022A78
 * Callers:
 *     ??_EPM_DISK@@UEAAPEAXI@Z @ 0x1C000EFD0 (--_EPM_DISK@@UEAAPEAXI@Z.c)
 *     PmCreateDisk @ 0x1C001FE24 (PmCreateDisk.c)
 *     PmWritePartitionTable @ 0x1C00201E4 (PmWritePartitionTable.c)
 *     PmReadPartitionTable @ 0x1C0022910 (PmReadPartitionTable.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0022AB8 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmSetPartition @ 0x1C00264FC (PmSetPartition.c)
 * Callees:
 *     ??1SC_DISK@@UEAA@XZ @ 0x1C0009684 (--1SC_DISK@@UEAA@XZ.c)
 */

void __fastcall PM_DISK::~PM_DISK(PM_DISK *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &PM_DISK::`vftable';
  v2 = (void *)*((_QWORD *)this + 49);
  if ( v2 )
    ObfDereferenceObject(v2);
  SC_DISK::~SC_DISK(this);
}
