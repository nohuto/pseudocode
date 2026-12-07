/*
 * XREFs of ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z
 * Callers:
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ
 * Callees:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 */

void __fastcall CDesktopWallpaper::_UpdateScreenWithAnimation(CDesktopWallpaper *this, char a2)
{
  bool v4; // bl

  v4 = 0;
  if ( !(unsigned int)UpdateWallpaperTransition(4, 0LL) )
  {
    v4 = (int)UpdateWallpaperTransition(2, 0LL) >= 0;
  }
  CWallpaperRenderer::Invalidate((CDesktopWallpaper *)((char *)this + 48), a2, 0);
  UpdateWallpaperTransition(7, 0LL);
  if ( v4 )
  {
    UpdateWallpaperTransition(3, *((unsigned int *)this + 276));
  }
}
