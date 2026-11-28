/*
 * XREFs of ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x18031D8E0
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18031DDEC (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z @ 0x18031D10C (--0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z.c)
 *     ?Init@CFileSystemDriveProps@@QEAAJPEBG@Z @ 0x18031F7A4 (-Init@CFileSystemDriveProps@@QEAAJPEBG@Z.c)
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x18031FB80 (-Release@CDriveProps@@QEAAKXZ.c)
 */

__int64 __fastcall CFileSystemDriveProps_CreateInstance(
        struct CMountPoint *a1,
        const unsigned __int16 *a2,
        struct CDriveProps **a3)
{
  CFileSystemDriveProps *v6; // rax
  CFileSystemDriveProps *v7; // rax
  struct CDriveProps *v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // r9
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a3 = 0LL;
  v6 = (CFileSystemDriveProps *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6 )
  {
    v8 = 0LL;
    goto LABEL_7;
  }
  v7 = CFileSystemDriveProps::CFileSystemDriveProps(v6, a1);
  v8 = v7;
  if ( !v7 )
  {
LABEL_7:
    v10 = -2147024882;
    v12 = 1705LL;
    v11 = 2147942414LL;
    goto LABEL_8;
  }
  v9 = CFileSystemDriveProps::Init(v7, a2);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *a3 = v8;
    return 0;
  }
  v11 = (unsigned int)v9;
  v12 = 1706LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v12, (int)"shell\\shell32\\drvx.cpp", (const char *)v11);
  if ( v8 )
    CDriveProps::Release(v8);
  return v10;
}
