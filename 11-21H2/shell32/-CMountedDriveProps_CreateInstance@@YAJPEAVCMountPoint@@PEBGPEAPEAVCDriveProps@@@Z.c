/*
 * XREFs of ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x18031D990
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18031DDEC (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z @ 0x18031D10C (--0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z.c)
 *     ?Init@CFileSystemDriveProps@@QEAAJPEBG@Z @ 0x18031F7A4 (-Init@CFileSystemDriveProps@@QEAAJPEBG@Z.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x18031FB80 (-Release@CDriveProps@@QEAAKXZ.c)
 */

__int64 __fastcall CMountedDriveProps_CreateInstance(
        struct CMountPoint *a1,
        const unsigned __int16 *a2,
        struct CDriveProps **a3)
{
  CFileSystemDriveProps *v6; // rax
  CFileSystemDriveProps *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v6 = (CFileSystemDriveProps *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CFileSystemDriveProps::CFileSystemDriveProps(v6, a1);
    *(_QWORD *)v7 = &CMountedDriveProps::`vftable';
    v8 = CFileSystemDriveProps::Init(v7, a2);
    v9 = v8;
    if ( v8 >= 0 )
    {
      *a3 = v7;
      return 0;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C2,
      (int)"shell\\shell32\\drvx.cpp",
      (const char *)(unsigned int)v8);
  }
  else
  {
    v9 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6C1,
      (int)"shell\\shell32\\drvx.cpp",
      (const char *)0x8007000ELL);
    v7 = 0LL;
  }
  if ( v7 )
    CDriveProps::Release(v7);
  return v9;
}
