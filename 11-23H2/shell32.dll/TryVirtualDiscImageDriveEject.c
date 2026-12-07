/*
 * XREFs of ?TryVirtualDiscImageDriveEject@@YAJPEAXPEAUHWND__@@PEA_N@Z
 * Callers:
 *     ?Eject@CMtPtLocal@@UEAAJPEAUHWND__@@@Z
 *     SHELL32_TryVirtualDiscImageDriveEject
 * Callees:
 *     ?EjectDiscImageWithElevation@@YAJPEBGPEAUHWND__@@@Z
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TryVirtualDiscImageDriveEject(void *a1, HWND a2, bool *a3)
{
  int DiskInformation; // ebx
  UCHAR v6; // cl
  struct DISK_INFORMATION v8; // [rsp+20h] [rbp-48h] BYREF

  *a3 = 0;
  *(_QWORD *)&v8.DiskType = 0LL;
  DiskInformation = GetDiskInformation(a1, &v8);
  if ( DiskInformation >= 0 )
  {
    v6 = v8.Length[0];
    *a3 = v8.Length[0];
    if ( v6 )
    {
      DiskInformation = EjectDiscImageWithElevation(*(const unsigned __int16 **)&v8.DiskType, a2);
    }
  }
  CoTaskMemFree(*(LPVOID *)&v8.DiskType);
  return (unsigned int)DiskInformation;
}
