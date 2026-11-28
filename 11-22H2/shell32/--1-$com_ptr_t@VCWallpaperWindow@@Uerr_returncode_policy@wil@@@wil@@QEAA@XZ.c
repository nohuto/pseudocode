/*
 * XREFs of ??1?$com_ptr_t@VCWallpaperWindow@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x18015D370
 * Callers:
 *     ?Create@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAV1@@Z @ 0x18015D950 (-Create@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimate.c)
 *     _CAnimatedWallpaperWindow::Create_::_1_::dtor$0 @ 0x18015DA3E (_CAnimatedWallpaperWindow--Create_--_1_--dtor$0.c)
 *     ?Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@PEAPEAV1@@Z @ 0x18015DB98 (-Create@CWallpaperWindow@@SAJPEAUHWND__@@PEAUHMENU__@@KKPEAUIZOrderManager@@PEAUIAnimatedWallpap.c)
 *     _CWallpaperWindow::Create_::_1_::dtor$0 @ 0x18015DC71 (_CWallpaperWindow--Create_--_1_--dtor$0.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall wil::com_ptr_t<CWallpaperWindow,wil::err_returncode_policy>::~com_ptr_t<CWallpaperWindow,wil::err_returncode_policy>(
        __int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return result;
}
