/*
 * XREFs of ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x180394730
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x180394C64 (-CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z @ 0x180393EF8 (--0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z.c)
 *     ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180393F9C (--1-$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?Init@CFileSystemDriveProps@@QEAAJPEBG@Z @ 0x1803965C4 (-Init@CFileSystemDriveProps@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall CMountedDriveProps_CreateInstance(
        struct CMountPoint *a1,
        const unsigned __int16 *a2,
        struct CDriveProps **a3)
{
  CFileSystemDriveProps *v6; // rax
  CDriveProps *v7; // rbx
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // r9
  __int64 v11; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CDriveProps *v14; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = (CFileSystemDriveProps *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CFileSystemDriveProps::CFileSystemDriveProps(v6, a1);
    v14 = v7;
    *(_QWORD *)v7 = &CMountedDriveProps::`vftable';
    v8 = CFileSystemDriveProps::Init(v7, a2);
    v9 = v8;
    if ( v8 >= 0 )
    {
      *a3 = v7;
      return 0LL;
    }
    v10 = (unsigned int)v8;
    v11 = 1810LL;
  }
  else
  {
    v14 = 0LL;
    v9 = -2147024882;
    v10 = 2147942414LL;
    v11 = 1809LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, (void *)v11, (int)"shell\\shell32\\drvx.cpp", (const char *)v10);
  wil::com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>::~com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>(&v14);
  return v9;
}
