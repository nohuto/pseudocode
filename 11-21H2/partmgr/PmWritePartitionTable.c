/*
 * XREFs of PmWritePartitionTable @ 0x1C001F39C
 * Callers:
 *     PmGrowPartition @ 0x1C000F088 (PmGrowPartition.c)
 *     PmSetSnapshotData @ 0x1C000F850 (PmSetSnapshotData.c)
 *     PmSetDriveLayoutEx @ 0x1C001F1FC (PmSetDriveLayoutEx.c)
 *     PmUpdateIds @ 0x1C0027850 (PmUpdateIds.c)
 *     ?PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0027958 (-PmCreateSnapshotPartition@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 * Callees:
 *     ?WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z @ 0x1C0006B70 (-WritePartitionTable@SC_DISK@@QEAAJPEAVSC_DISK_LAYOUT@@@Z.c)
 *     __security_check_cookie @ 0x1C000B5E0 (__security_check_cookie.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C0021B3C (--0PM_DISK@@QEAA@XZ.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C0021B70 (--1PM_DISK@@UEAA@XZ.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x1C0021BB0 (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
 */

__int64 __fastcall PmWritePartitionTable(__int64 a1, struct SC_DISK_LAYOUT *a2)
{
  _DEVICE_OBJECT *v3; // r9
  int v4; // ebx
  _BYTE v6[400]; // [rsp+20h] [rbp-1A8h] BYREF

  PM_DISK::PM_DISK((PM_DISK *)v6);
  if ( *(_DWORD *)a2 >= 2u )
  {
    v4 = -1073741637;
  }
  else
  {
    v4 = PM_DISK::Initialize((PM_DISK *)v6, v3, 1u);
    if ( v4 >= 0 )
      v4 = SC_DISK::WritePartitionTable((SC_DISK *)v6, a2);
  }
  PM_DISK::~PM_DISK((PM_DISK *)v6);
  return (unsigned int)v4;
}
