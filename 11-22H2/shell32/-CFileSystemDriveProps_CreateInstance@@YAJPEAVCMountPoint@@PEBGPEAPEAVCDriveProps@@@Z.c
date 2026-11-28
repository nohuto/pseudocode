/*
 * XREFs of ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x18039467C
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x180394C64 (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z @ 0x180393EF8 (--0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z.c)
 *     ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180393F9C (--1-$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Init@CFileSystemDriveProps@@QEAAJPEBG@Z @ 0x1803965C4 (-Init@CFileSystemDriveProps@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CFileSystemDriveProps_CreateInstance(
        struct CMountPoint *a1,
        const unsigned __int16 *a2,
        struct CDriveProps **a3)
{
  CFileSystemDriveProps *v6; // rax
  CDriveProps *v7; // rax
  struct CDriveProps *v8; // rdi
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // r9
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CDriveProps *v15; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = (CFileSystemDriveProps *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v6 )
  {
    v15 = 0LL;
    goto LABEL_7;
  }
  v7 = CFileSystemDriveProps::CFileSystemDriveProps(v6, a1);
  v15 = v7;
  v8 = v7;
  if ( !v7 )
  {
LABEL_7:
    v10 = -2147024882;
    v12 = 1785LL;
    v11 = 2147942414LL;
    goto LABEL_8;
  }
  v9 = CFileSystemDriveProps::Init(v7, a2);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *a3 = v8;
    return 0LL;
  }
  v11 = (unsigned int)v9;
  v12 = 1786LL;
LABEL_8:
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v12, (int)"shell\\shell32\\drvx.cpp", (const char *)v11);
  wil::com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>::~com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>(&v15);
  return v10;
}
