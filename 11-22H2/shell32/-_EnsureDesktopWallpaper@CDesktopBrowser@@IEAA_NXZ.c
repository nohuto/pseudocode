/*
 * XREFs of ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18007A21C
 * Callers:
 *     ?PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z @ 0x180068800 (-PaintWallpaper@CDesktopBrowser@@UEAAJPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z @ 0x180079C38 (-_OnShowDesktopVisuals@CDesktopBrowser@@IEAAX_K_J@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ @ 0x1800D3BA4 (-_HandleSlideshowEnableDisable@CDesktopBrowser@@IEAAXXZ.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z @ 0x1800E21DC (-_EnsureAutoColorization@CDesktopBrowser@@IEAAX_N@Z.c)
 *     ?GetWallpaperVisual@CDesktopBrowser@@UEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180148CD0 (-GetWallpaperVisual@CDesktopBrowser@@UEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@@st.c)
 *     ?_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z @ 0x180149268 (-_PaintDesktopWatermarkText@CDesktopBrowser@@IEAAXPEAUHWND__@@PEAUHDC__@@@Z.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z @ 0x1805CCFD0 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IEAAJK@Z.c)
 * Callees:
 *     ?Initialize@CDesktopWallpaper@@QEAAXXZ @ 0x180070B10 (-Initialize@CDesktopWallpaper@@QEAAXXZ.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18007A28C (-_RegisterDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 */

char __fastcall CDesktopBrowser::_EnsureDesktopWallpaper(CDesktopBrowser *this)
{
  char v1; // bl
  CDesktopWallpaper *v3; // rcx
  __int64 v4; // rax
  __int64 v6; // rcx

  v1 = 0;
  if ( *((_BYTE *)this + 773) )
  {
    if ( CDesktopBrowser::_RegisterDesktopWallpaper(this) )
    {
      v3 = (CDesktopWallpaper *)*((_QWORD *)this + 54);
      if ( !*((_BYTE *)v3 + 1109) )
      {
        CDesktopWallpaper::Initialize(v3);
        v6 = *((_QWORD *)this + 31);
        if ( v6 )
          *(_QWORD *)(*((_QWORD *)this + 54) + 96LL) = v6;
      }
    }
  }
  v4 = *((_QWORD *)this + 54);
  if ( v4 && *(_BYTE *)(v4 + 1109) )
    return 1;
  return v1;
}
