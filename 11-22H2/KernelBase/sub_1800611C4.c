/*
 * XREFs of sub_1800611C4 @ 0x1800611C4
 * Callers:
 *     sub_180009B3C @ 0x180009B3C (sub_180009B3C.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180012D84 @ 0x180012D84 (sub_180012D84.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     GetPackageVolumeSisPath @ 0x180061AD0 (GetPackageVolumeSisPath.c)
 */

__int64 __fastcall sub_1800611C4(_QWORD *a1)
{
  int PackageVolumeSisPath; // eax
  unsigned int v3; // ebx
  __int64 v4; // rax
  void *v5; // rdi
  int v6; // eax
  void *v7; // rcx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v10; // [rsp+38h] [rbp+10h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  v10 = 0;
  PackageVolumeSisPath = GetPackageVolumeSisPath(1LL, &v10);
  v3 = PackageVolumeSisPath;
  if ( PackageVolumeSisPath )
  {
    if ( PackageVolumeSisPath == 122 )
    {
      v11 = 0LL;
      v4 = v10 * (unsigned __int64)(unsigned int)(PackageVolumeSisPath - 120);
      if ( !is_mul_ok(v10, v3 - 120) )
        v4 = -1LL;
      sub_18000EB5C(v4, &v11);
      v5 = v11;
      if ( v11 )
      {
        AppXFreeMemory_0(0LL);
        v6 = GetPackageVolumeSisPath(v3 - 121, &v10);
        if ( v6 )
        {
          v3 = sub_180012D84(
                 (int)retaddr,
                 578,
                 (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
                 v6);
          v7 = v5;
          goto LABEL_9;
        }
        *a1 = v5;
        v3 = 0;
      }
      else
      {
        v3 = -2147024882;
        sub_180013598(
          (int)retaddr,
          577,
          (int)"onecore\\base\\appmodel\\processcreation\\src\\appintegrityextensions.cpp",
          -2147024882);
      }
    }
    else if ( PackageVolumeSisPath > 0 )
    {
      v3 = (unsigned __int16)PackageVolumeSisPath | 0x80070000;
    }
  }
  else
  {
    v3 = -2147418113;
  }
  v7 = 0LL;
LABEL_9:
  AppXFreeMemory_0(v7);
  return v3;
}
