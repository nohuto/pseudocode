/*
 * XREFs of ??0PM_DISK@@QEAA@XZ @ 0x1C0021B3C
 * Callers:
 *     PmCreateDisk @ 0x1C001EFE0 (PmCreateDisk.c)
 *     PmWritePartitionTable @ 0x1C001F39C (PmWritePartitionTable.c)
 *     PmReadPartitionTable @ 0x1C0021A70 (PmReadPartitionTable.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x1C0021C18 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 *     PmSetPartition @ 0x1C0024C38 (PmSetPartition.c)
 * Callees:
 *     ??0SC_DISK@@QEAA@XZ @ 0x1C0009860 (--0SC_DISK@@QEAA@XZ.c)
 */

PM_DISK *__fastcall PM_DISK::PM_DISK(PM_DISK *this)
{
  PM_DISK *v1; // rcx
  PM_DISK *result; // rax

  SC_DISK::SC_DISK(this);
  *((_QWORD *)v1 + 47) = 0LL;
  *((_QWORD *)v1 + 48) = 0LL;
  result = v1;
  *(_QWORD *)v1 = &PM_DISK::`vftable';
  return result;
}
