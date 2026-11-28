/*
 * XREFs of ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x18055D6F8
 * Callers:
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18055D25C (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18055D614 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006EDEC (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180532D70 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 */

void __fastcall CDesktopWallpaper::_UpdateScreenWithAnimation(CDesktopWallpaper *this, char a2)
{
  bool v4; // bl

  v4 = 0;
  if ( !(unsigned int)UpdateWallpaperTransition(4, 0LL) )
    v4 = (int)UpdateWallpaperTransition(2, 0LL) >= 0;
  CWallpaperRenderer::Invalidate((CDesktopWallpaper *)((char *)this + 48), a2, 0);
  UpdateWallpaperTransition(7, 0LL);
  if ( v4 )
    UpdateWallpaperTransition(3, *((unsigned int *)this + 274));
}
