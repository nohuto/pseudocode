/*
 * XREFs of ?ExistAutoplayVerb@CMountPoint@@QEAAHXZ @ 0x180328324
 * Callers:
 *     ?_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x180575980 (-_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1801D0B2C (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 */

__int64 __fastcall CMountPoint::ExistAutoplayVerb(const WCHAR *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(this) )
    return (*(unsigned int (__fastcall **)(const WCHAR *, const unsigned __int16 *))(*(_QWORD *)this + 16LL))(
             this,
             L"shell\\Autoplay");
  return v2;
}
