/*
 * XREFs of ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180611420
 * Callers:
 *     ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C4520 (-v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x18060E310 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x18006EE54 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D14B0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x18060F030 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180612D8C (-_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z @ 0x180612E40 (-_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z.c)
 *     ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180612F00 (-_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180613948 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z @ 0x180614D94 (-s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_CommitModifiedState(CDesktopWallpaper *this)
{
  __int64 v2; // rax
  int v3; // ebx
  __int64 v4; // rax
  int v5; // ecx
  int v6; // ecx
  volatile signed __int32 *v7; // rcx
  struct CFileSource *v8; // rsi
  int v9; // eax
  CSlideshow *v10; // rcx
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int Buffer; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  KillTimer(*((HWND *)this + 1), 3uLL);
  v2 = *((_QWORD *)this + 133);
  v3 = 0;
  if ( (*(_BYTE *)v2 & 4) != 0 )
    v3 = CDesktopWallpaper::_SetPosition(this, *(unsigned int *)(v2 + 36));
  v4 = *((_QWORD *)this + 133);
  if ( (*(_BYTE *)v4 & 2) != 0 )
  {
    v5 = CDesktopWallpaper::s_SetBackgroundColor(*(_DWORD *)(v4 + 32));
    v4 = *((_QWORD *)this + 133);
    if ( v3 >= 0 )
      v3 = v5;
  }
  if ( (*(_BYTE *)v4 & 0x10) != 0 )
  {
    v6 = CDesktopWallpaper::_SetSlideshowOptions(this, *(unsigned int *)(v4 + 48), *(unsigned int *)(v4 + 52));
    v4 = *((_QWORD *)this + 133);
    if ( v3 >= 0 )
      v3 = v6;
  }
  if ( (*(_DWORD *)v4 & 8) != 0 )
  {
    v7 = *(volatile signed __int32 **)(v4 + 40);
    if ( v7 )
      _InterlockedIncrement(v7);
    v8 = *(struct CFileSource **)(v4 + 40);
    v9 = CDesktopWallpaper::_SetSlideshow(this, v8);
    if ( v3 >= 0 )
      v3 = v9;
    if ( (**((_BYTE **)this + 133) & 1) != 0
      && (!v8 || (v10 = (CSlideshow *)*((_QWORD *)this + 132)) == 0LL || !(unsigned int)CSlideshow::IsRunning(v10, 0LL)) )
    {
      v11 = CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
      if ( v3 >= 0 )
        v3 = v11;
    }
    Buffer = CSlideshow::IsRunning(*((CSlideshow **)this + 132), 0LL);
    v12 = RtlPublishWnfStateData(WNF_SHEL_DESKTOP_BACKGROUND_SET_TO_SLIDESHOW, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x47D,
        (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v12);
  }
  else if ( (*(_DWORD *)v4 & 1) != 0 )
  {
    v13 = CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
    if ( v3 >= 0 )
      v3 = v13;
  }
  CModifiedState::Reset(*((CFileSource ***)this + 133));
  return (unsigned int)v3;
}
