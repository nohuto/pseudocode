/*
 * XREFs of ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ @ 0x1806115C4
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x18060D910 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 *     ?SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z @ 0x18060EA80 (-SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18060EAF0 (-SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x18060EB80 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18060EC30 (-SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z @ 0x18060F700 (-SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x18060E630 (-Reset@CModifiedState@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall CDesktopWallpaper::_EnsureModifiedState(CDesktopWallpaper *this)
{
  __int64 v2; // rbx
  bool v3; // zf
  _QWORD *v4; // rax
  _QWORD *v5; // rbx

  v2 = *((_QWORD *)this + 133);
  v3 = v2 == 0;
  if ( !v2 )
  {
    v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      v4[2] = 0LL;
      v4[3] = 0LL;
      v4[5] = 0LL;
      *((_BYTE *)v4 + 56) = 0;
      CModifiedState::Reset((CFileSource **)v4);
    }
    else
    {
      v5 = 0LL;
    }
    *((_QWORD *)this + 133) = v5;
    v3 = v5 == 0LL;
  }
  return !v3;
}
