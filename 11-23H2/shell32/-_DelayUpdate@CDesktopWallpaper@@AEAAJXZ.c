/*
 * XREFs of ?_DelayUpdate@CDesktopWallpaper@@AEAAJXZ @ 0x180610BB8
 * Callers:
 *     ?SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z @ 0x18060EA80 (-SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18060EAF0 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x18060EB80 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18060EC30 (-SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18060F700 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopWallpaper::_DelayUpdate(HWND *this)
{
  if ( (*(_DWORD *)this[133] & 0x8000) == 0 )
  {
    KillTimer(this[1], 3uLL);
    SetTimer(this[1], 3uLL, 0xFAu, 0LL);
  }
  return 0LL;
}
