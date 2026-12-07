/*
 * XREFs of ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z
 * Callers:
 *     ?CreateDriveProps@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z
 * Callees:
 *     ??0CFileSystemDriveProps@@QEAA@PEAVCMountPoint@@@Z
 *     ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Init@CFileSystemDriveProps@@QEAAJPEBG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CMountedDriveProps_CreateInstance(struct CMountPoint *a1, char *a2, struct CDriveProps **a3)
{
  CFileSystemDriveProps *v6; // rax
  CDriveProps *v7; // rbx
  __int64 v8; // r8
  const char *v9; // r9
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // r9
  __int64 v13; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  CDriveProps *v16; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v6 = (CFileSystemDriveProps *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CFileSystemDriveProps::CFileSystemDriveProps(v6, a1);
    v16 = v7;
    *(_QWORD *)v7 = &CMountedDriveProps::`vftable';
    v10 = CFileSystemDriveProps::Init((void **)v7, a2, v8, v9);
    v11 = v10;
    if ( v10 >= 0 )
    {
      *a3 = v7;
      return 0LL;
    }
    v12 = (unsigned int)v10;
    v13 = 1810LL;
  }
  else
  {
    v16 = 0LL;
    v11 = -2147024882;
    v12 = 2147942414LL;
    v13 = 1809LL;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v13, (__int64)"shell\\shell32\\drvx.cpp", (const char *)v12);
  wil::com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>::~com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>(&v16);
  return v11;
}
