/*
 * XREFs of PmSetPartition @ 0x1C0024C38
 * Callers:
 *     PmSetPartitionInformationEx @ 0x1C0026FE8 (PmSetPartitionInformationEx.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000B5E0 (__security_check_cookie.c)
 *     ?SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1C00109FC (-SetPartition@SC_DISK@@QEAAJKPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x1C0021B3C (--0PM_DISK@@QEAA@XZ.c)
 *     ??1PM_DISK@@UEAA@XZ @ 0x1C0021B70 (--1PM_DISK@@UEAA@XZ.c)
 *     ?Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z @ 0x1C0021BB0 (-Initialize@PM_DISK@@QEAAJPEAU_DEVICE_OBJECT@@E@Z.c)
 */

__int64 __fastcall PmSetPartition(__int64 a1, unsigned int a2, struct _SET_PARTITION_INFORMATION_EX *a3)
{
  PDEVICE_OBJECT v5; // r9
  int v6; // ebx
  _BYTE v8[400]; // [rsp+20h] [rbp-1A8h] BYREF

  PM_DISK::PM_DISK((PM_DISK *)v8);
  v6 = PM_DISK::Initialize((PM_DISK *)v8, v5, 1);
  if ( v6 >= 0 )
    v6 = SC_DISK::SetPartition((SC_DISK *)v8, a2, a3);
  PM_DISK::~PM_DISK((PM_DISK *)v8);
  return (unsigned int)v6;
}
