/*
 * XREFs of ?IsContentIndexed@CMountPoint@@QEAAHXZ @ 0x180328AD0
 * Callers:
 *     ?GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z @ 0x1803957E0 (-GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z.c)
 *     ?GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z @ 0x180395940 (-GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CMountPoint::IsContentIndexed(CMountPoint *this)
{
  int v1; // eax

  v1 = (*(__int64 (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 176LL))(this);
  return v1 != -1 && (v1 & 0x2000) == 0;
}
