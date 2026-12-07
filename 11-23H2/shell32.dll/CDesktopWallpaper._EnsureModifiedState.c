/*
 * XREFs of ?_EnsureModifiedState@CDesktopWallpaper@@AEAA_NXZ
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z
 *     ?SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z
 *     ?SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z
 *     ?SetWallpaperNoGP@CDesktopWallpaper@@UEAAJPEBG0@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Reset@CModifiedState@@QEAAXXZ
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
