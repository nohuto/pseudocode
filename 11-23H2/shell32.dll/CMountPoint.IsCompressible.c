/*
 * XREFs of ?IsCompressible@CMountPoint@@QEAAHXZ
 * Callers:
 *     ?GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z
 *     ?GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMountPoint::IsCompressible(CMountPoint *this)
{
  return ((*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 592LL))(this) >> 13) & 1;
}
