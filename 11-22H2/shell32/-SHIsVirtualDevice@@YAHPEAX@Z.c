/*
 * XREFs of ?SHIsVirtualDevice@@YAHPEAX@Z @ 0x1801C1BC8
 * Callers:
 *     SHELL32_SHIsVirtualDevice @ 0x1801B43A0 (SHELL32_SHIsVirtualDevice.c)
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ @ 0x180443BF0 (-IsVirtualDevice@CMtPtLocal@@QEAAHXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1DISK_INFORMATION@@QEAA@XZ @ 0x18027EBC8 (--1DISK_INFORMATION@@QEAA@XZ.c)
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x18048E550 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SHIsVirtualDevice(void *a1)
{
  DISK_INFORMATION v2; // [rsp+20h] [rbp-38h] BYREF

  *(_QWORD *)&v2.DiskType = 0LL;
  if ( (int)GetDiskInformation(a1, &v2) >= 0 && v2.Length[0] )
  {
    DISK_INFORMATION::~DISK_INFORMATION(&v2);
    return 1LL;
  }
  else
  {
    CoTaskMemFree(*(LPVOID *)&v2.DiskType);
    return 0LL;
  }
}
