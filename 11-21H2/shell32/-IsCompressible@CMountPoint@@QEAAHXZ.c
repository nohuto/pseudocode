/*
 * XREFs of ?IsCompressible@CMountPoint@@QEAAHXZ @ 0x1802D012C
 * Callers:
 *     ?GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z @ 0x18031E910 (-GetAttributes@CFileSystemDriveProps@@UEAAJPEAK@Z.c)
 *     ?GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z @ 0x18031EA70 (-GetAttributes@CMountedDriveProps@@UEAAJPEAK@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMountPoint::IsCompressible(CMountPoint *this)
{
  return ((*(unsigned int (__fastcall **)(CMountPoint *))(*(_QWORD *)this + 592LL))(this) >> 13) & 1;
}
