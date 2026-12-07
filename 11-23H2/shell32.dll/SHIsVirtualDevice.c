/*
 * XREFs of ?SHIsVirtualDevice@@YAHPEAX@Z
 * Callers:
 *     ?IsVirtualDevice@CMtPtLocal@@QEAAHXZ
 *     SHELL32_SHIsVirtualDevice
 * Callees:
 *     ??1DISK_INFORMATION@@QEAA@XZ
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z
 *     __security_check_cookie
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
