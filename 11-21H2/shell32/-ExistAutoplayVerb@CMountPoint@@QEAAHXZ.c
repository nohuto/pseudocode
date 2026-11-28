/*
 * XREFs of ?ExistAutoplayVerb@CMountPoint@@QEAAHXZ @ 0x1802CF77C
 * Callers:
 *     ?_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z @ 0x1804DC894 (-_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1804C09A0 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 */

__int64 __fastcall CMountPoint::ExistAutoplayVerb(CMountPoint *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(this) )
    return (*(unsigned int (__fastcall **)(CMountPoint *, const unsigned __int16 *))(*(_QWORD *)this + 16LL))(
             this,
             L"shell\\Autoplay");
  return v2;
}
