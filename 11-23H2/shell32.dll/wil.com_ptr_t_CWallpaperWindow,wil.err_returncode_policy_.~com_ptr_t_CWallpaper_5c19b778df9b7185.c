/*
 * XREFs of ??1?$com_ptr_t@VCWallpaperWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?Create@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAV1@@Z
 *     ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAV1@@Z
 *     _CAnimatedWallpaperWindow::Create_::_1_::dtor$0
 *     _CWallpaperWindow::Create_::_1_::dtor$0
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall wil::com_ptr_t<CWallpaperWindow,wil::err_returncode_policy>::~com_ptr_t<CWallpaperWindow,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  }
  return result;
}
