/*
 * XREFs of ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18055C7B0
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006EAC0 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x18055AE90 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1800AC554 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x18055B1F4 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18055D25C (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x18055D310 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18055D3D0 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18055D614 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z @ 0x18055E1BC (-s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_CommitModifiedState(CDesktopWallpaper *this)
{
  int *v2; // rax
  int v3; // ebx
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  volatile signed __int32 *v7; // rsi
  int v8; // eax
  CSlideshow *v9; // rcx
  int v10; // eax
  int v11; // eax

  KillTimer(*((HWND *)this + 1), 3uLL);
  v2 = (int *)*((_QWORD *)this + 133);
  v3 = 0;
  v4 = *v2;
  if ( (*v2 & 4) != 0 )
  {
    v3 = CDesktopWallpaper::_SetPosition(this, (unsigned int)v2[9]);
    v2 = (int *)*((_QWORD *)this + 133);
    v4 = *v2;
  }
  if ( (v4 & 2) != 0 )
  {
    v5 = CDesktopWallpaper::s_SetBackgroundColor(v2[8]);
    v2 = (int *)*((_QWORD *)this + 133);
    if ( v3 >= 0 )
      v3 = v5;
  }
  if ( (*(_BYTE *)v2 & 0x10) != 0 )
  {
    v6 = CDesktopWallpaper::_SetSlideshowOptions(this, (unsigned int)v2[12], (unsigned int)v2[13]);
    v2 = (int *)*((_QWORD *)this + 133);
    if ( v3 >= 0 )
      v3 = v6;
  }
  if ( (*v2 & 8) != 0 )
  {
    v7 = (volatile signed __int32 *)*((_QWORD *)v2 + 5);
    if ( v7 )
    {
      _InterlockedIncrement(v7);
      v7 = (volatile signed __int32 *)*((_QWORD *)v2 + 5);
    }
    v8 = CDesktopWallpaper::_SetSlideshow(this, (struct CFileSource *)v7);
    if ( v3 >= 0 )
      v3 = v8;
    if ( (**((_BYTE **)this + 133) & 1) != 0
      && (!v7 || (v9 = (CSlideshow *)*((_QWORD *)this + 132)) == 0LL || !(unsigned int)CSlideshow::IsRunning(v9, 0LL)) )
    {
      v10 = CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
      if ( v3 >= 0 )
        v3 = v10;
    }
  }
  else if ( (*v2 & 1) != 0 )
  {
    v11 = CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
    if ( v3 >= 0 )
      v3 = v11;
  }
  CModifiedState::Reset(*((CFileSource ***)this + 133));
  return (unsigned int)v3;
}
