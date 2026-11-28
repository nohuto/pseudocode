/*
 * XREFs of PmCreateDisk @ 0x1C001EFE0
 * Callers:
 *     PmIoctlCreateDisk @ 0x1C001EF40 (PmIoctlCreateDisk.c)
 *     PmSetDriveLayoutEx @ 0x1C001F1FC (PmSetDriveLayoutEx.c)
 *     PmIoctlDeleteDriveLayout @ 0x1C0025250 (PmIoctlDeleteDriveLayout.c)
 * Callees:
 *     PmGetDriveLayoutEx @ 0x1C0002D8C (PmGetDriveLayoutEx.c)
 *     PmInvalidatePartitionTableCache @ 0x1C0006014 (PmInvalidatePartitionTableCache.c)
 *     ?CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z @ 0x1C0006130 (-CreatePartitionTable@SC_DISK@@QEAAJPEAU_CREATE_DISK@@@Z.c)
 *     __security_check_cookie @ 0x1C000B5E0 (__security_check_cookie.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C0021B3C (--0PM_DISK@@QEAA@XZ.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C0021B70 (--1PM_DISK@@UEAA@XZ.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x1C0021BB0 (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
 */

__int64 __fastcall PmCreateDisk(KSPIN_LOCK *a1, struct _CREATE_DISK *a2)
{
  PDEVICE_OBJECT v4; // r9
  int PartitionTable; // ebx
  _BYTE v7[400]; // [rsp+20h] [rbp-1A8h] BYREF

  PM_DISK::PM_DISK((PM_DISK *)v7);
  PartitionTable = PM_DISK::Initialize((PM_DISK *)v7, v4, 1u);
  if ( PartitionTable >= 0 )
    PartitionTable = SC_DISK::CreatePartitionTable((SC_DISK *)v7, a2);
  PM_DISK::~PM_DISK((PM_DISK *)v7);
  if ( PartitionTable >= 0 )
  {
    PmInvalidatePartitionTableCache((__int64)a1);
    return (unsigned int)PmGetDriveLayoutEx(a1, 0LL);
  }
  return (unsigned int)PartitionTable;
}
