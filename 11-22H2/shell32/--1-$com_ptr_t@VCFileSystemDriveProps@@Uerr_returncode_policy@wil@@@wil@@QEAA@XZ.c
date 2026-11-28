/*
 * XREFs of ??1?$com_ptr_t@VCFileSystemDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x180393F9C
 * Callers:
 *     ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x18039467C (-CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x180394730 (-CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x1803947F4 (-CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     _CShellDriveProps_CreateInstance_::_1_::dtor$0 @ 0x1803948B8 (_CShellDriveProps_CreateInstance_--_1_--dtor$0.c)
 *     _CDrivesCleanUpCommand::GetState_::_1_::dtor$0 @ 0x180396132 (_CDrivesCleanUpCommand--GetState_--_1_--dtor$0.c)
 *     _CDrivesCleanUpCommand::Invoke_::_1_::dtor$0 @ 0x18039682A (_CDrivesCleanUpCommand--Invoke_--_1_--dtor$0.c)
 * Callees:
 *     ?Release@CDriveProps@@QEAAKXZ @ 0x180396C20 (-Release@CDriveProps@@QEAAKXZ.c)
 */

unsigned int __fastcall wil::com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>::~com_ptr_t<CFileSystemDriveProps,wil::err_returncode_policy>(
        CDriveProps **a1)
{
  CDriveProps *v1; // rcx
  unsigned int result; // eax

  v1 = *a1;
  if ( v1 )
    return CDriveProps::Release(v1);
  return result;
}
