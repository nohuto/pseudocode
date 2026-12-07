/*
 * XREFs of ?SetDriveLabel@CMountPoint@@UEAAJPEAUHWND__@@PEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CMountPoint::SetDriveLabel(CMountPoint *this, HWND a2, const unsigned __int16 *a3)
{
  return (*(__int64 (__fastcall **)(CMountPoint *, HWND, const unsigned __int16 *))(*(_QWORD *)this + 128LL))(
           this,
           a2,
           a3);
}
