/*
 * XREFs of sub_1800619EC @ 0x1800619EC
 * Callers:
 *     sub_180061964 @ 0x180061964 (sub_180061964.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     GetPackageVolumeSisPath @ 0x180061AD0 (GetPackageVolumeSisPath.c)
 *     GetVolumeInformationW @ 0x1800621D0 (GetVolumeInformationW.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 */

__int64 __fastcall sub_1800619EC(LPDWORD lpVolumeSerialNumber)
{
  int PackageVolumeSisPath; // eax
  unsigned int v3; // ebx
  __int64 v4; // rax
  LPCWSTR v5; // rdi
  int v6; // eax
  WCHAR *v7; // rcx
  unsigned int v9; // eax
  void *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v11; // [rsp+68h] [rbp+10h] BYREF
  LPCWSTR lpRootPathName; // [rsp+70h] [rbp+18h] BYREF

  v11 = 0;
  PackageVolumeSisPath = GetPackageVolumeSisPath(1LL, &v11);
  v3 = PackageVolumeSisPath;
  if ( !PackageVolumeSisPath )
  {
    v3 = -2147418113;
LABEL_18:
    v7 = 0LL;
    goto LABEL_10;
  }
  if ( PackageVolumeSisPath != 122 )
  {
    if ( PackageVolumeSisPath > 0 )
      v3 = (unsigned __int16)PackageVolumeSisPath | 0x80070000;
    goto LABEL_18;
  }
  v4 = 2LL * v11;
  lpRootPathName = 0LL;
  if ( !is_mul_ok(v11, 2uLL) )
    v4 = -1LL;
  sub_18000EB5C(v4, &lpRootPathName);
  v5 = lpRootPathName;
  if ( !lpRootPathName )
  {
    v3 = -2147024882;
    goto LABEL_18;
  }
  AppXFreeMemory_0(0LL);
  v6 = GetPackageVolumeSisPath(1LL, &v11);
  if ( v6 )
  {
    v9 = sub_180012D84((int)retaddr, 183, (int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp", v6);
LABEL_16:
    v3 = v9;
    goto LABEL_9;
  }
  *((_WORD *)v5 + 3) = 0;
  if ( !GetVolumeInformationW(v5, 0LL, 0, lpVolumeSerialNumber, 0LL, 0LL, 0LL, 0) )
  {
    v9 = sub_180139DD0(retaddr, 191LL, "onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp");
    goto LABEL_16;
  }
  v3 = 0;
LABEL_9:
  v7 = (WCHAR *)v5;
LABEL_10:
  AppXFreeMemory_0(v7);
  return v3;
}
