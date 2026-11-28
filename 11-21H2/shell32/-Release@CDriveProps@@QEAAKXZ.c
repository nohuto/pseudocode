/*
 * XREFs of ?Release@CDriveProps@@QEAAKXZ @ 0x18031FB80
 * Callers:
 *     ?_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x180169E00 (-_DrvGeneralDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1?$com_ptr_t@VCShellDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18031D210 (--1-$com_ptr_t@VCShellDriveProps@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x18031D8E0 (-CFileSystemDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z @ 0x18031D990 (-CMountedDriveProps_CreateInstance@@YAJPEAVCMountPoint@@PEBGPEAPEAVCDriveProps@@@Z.c)
 *     ?CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z @ 0x18031DA60 (-CShellDriveProps_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCDriveProps@@@Z.c)
 *     ?GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18031F260 (-GetState@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z.c)
 *     ?Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18031F9A0 (-Invoke@CDrivesCleanUpCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?Release@CDrvSizeThreadData@@QEAAJXZ @ 0x18031FC00 (-Release@CDrvSizeThreadData@@QEAAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDriveProps::Release(CDriveProps *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    (*(void (__fastcall **)(CDriveProps *, __int64))(*(_QWORD *)this + 56LL))(this, 1LL);
  return v1;
}
