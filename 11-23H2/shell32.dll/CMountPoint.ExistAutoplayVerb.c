/*
 * XREFs of ?ExistAutoplayVerb@CMountPoint@@QEAAHXZ
 * Callers:
 *     ?_CheckMountPointTasks@CDrivesViewCallback@@CAJPEAUIShellItemArray@@W4TASKCHECKENUM@1@PEAH@Z
 * Callees:
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMountPoint::ExistAutoplayVerb(const WCHAR *this)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy(this) )
  {
    return (*(unsigned int (__fastcall **)(const WCHAR *, const unsigned __int16 *))(*(_QWORD *)this + 16LL))(
             this,
             L"shell\\Autoplay");
  }
  return v2;
}
