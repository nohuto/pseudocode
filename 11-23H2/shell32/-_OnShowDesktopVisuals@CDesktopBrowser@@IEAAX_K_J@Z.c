/*
 * XREFs of ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1800BBB58
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z @ 0x180064474 (-_OnWallpaperUpdate@CDesktopBrowser@@IEAAJ_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18009ED00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     ?_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ @ 0x1800BBCA0 (-_ShowWindowWithoutHourglass@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IEAAXXZ @ 0x1800BBD8C (-_LoadWallpaper@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x1800BC46C (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ @ 0x1800D5008 (-_ShowOrHideDesktopIconsBasedOnDesktopVisibility@CDesktopBrowser@@IEAAXXZ.c)
 */

void __fastcall CDesktopBrowser::_OnShowDesktopVisuals(CDesktopBrowser *this, __int64 a2, LPARAM a3)
{
  __int64 v6; // rax
  WPARAM v7; // rdi
  HWND v8; // rcx
  WPARAM v9; // r8
  UINT v10; // edx
  IDropTarget *v11; // rdx

  if ( (a2 & 1) != 0 )
  {
    if ( !*((_BYTE *)this + 773) )
    {
      *((_BYTE *)this + 773) = 1;
      CDesktopBrowser::_EnsureDesktopWallpaper(this);
      CDesktopBrowser::_LoadWallpaper(this);
      CDesktopBrowser::_ShowWindowWithoutHourglass(this);
      UpdateWindow(*((HWND *)this + 18));
    }
    v6 = -2LL;
  }
  else
  {
    if ( (a2 & 2) == 0 )
      goto LABEL_6;
    if ( !*((_BYTE *)this + 772) )
    {
      *((_BYTE *)this + 772) = 1;
      *((_BYTE *)this + 775) = 1;
      CDesktopBrowser::_ShowOrHideDesktopIconsBasedOnDesktopVisibility(this);
      if ( !SHRestricted(REST_NODESKTOP) )
      {
        SendMessageW(*((HWND *)this + 18), 0x111u, 0xA220uLL, 0LL);
        CDesktopBrowser::_ShowWindowWithoutHourglass(this);
        v11 = (IDropTarget *)*((_QWORD *)this + 23);
        if ( v11 )
        {
          if ( RegisterDragDrop(*((HWND *)this + 18), v11) >= 0 )
            *((_DWORD *)this + 48) = 1;
        }
      }
    }
    v6 = -3LL;
  }
  v7 = v6 & a2;
  if ( v7 )
  {
    v8 = (HWND)*((_QWORD *)this + 18);
    v9 = v7;
    v10 = 1116;
    goto LABEL_9;
  }
LABEL_6:
  if ( !a3 )
    return;
  v8 = (HWND)*((_QWORD *)this + 29);
  v9 = 0LL;
  v10 = 1396;
LABEL_9:
  PostMessageW(v8, v10, v9, a3);
}
