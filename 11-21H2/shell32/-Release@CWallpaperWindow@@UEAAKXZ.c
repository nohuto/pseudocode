/*
 * XREFs of ?Release@CWallpaperWindow@@UEAAKXZ @ 0x1800D7050
 * Callers:
 *     ?Release@CWallpaperWindow@@WBA@EAAKXZ @ 0x18014ABD0 (-Release@CWallpaperWindow@@WBA@EAAKXZ.c)
 *     ?BeginFade@CAnimatedWallpaperWindow@@UEAAJEEK@Z @ 0x180564790 (-BeginFade@CAnimatedWallpaperWindow@@UEAAJEEK@Z.c)
 *     ?Release@CAnimatedWallpaperWindow@@UEAAKXZ @ 0x180564B20 (-Release@CAnimatedWallpaperWindow@@UEAAKXZ.c)
 *     ?s_CreateInstance@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAUIAnimatedWallpaper@@@Z @ 0x180564E10 (-s_CreateInstance@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PE.c)
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180564EF0 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CWallpaperWindow::Release(CWallpaperWindow *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(CWallpaperWindow *, __int64))(*(_QWORD *)this + 24LL))(this, 1LL);
  return v1;
}
