/*
 * XREFs of ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180532D70
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x18017AEB0 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x18017B294 (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x180546274 (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x18055D4C4 (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x18055D6F8 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x180564EF0 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ??1CSlideshowWorker@@AEAA@XZ @ 0x1805EB1A4 (--1CSlideshowWorker@@AEAA@XZ.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1805EBCE0 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x1805EC438 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1805EC98C (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x1805ECAB0 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FixGlitchWallpaperSlideShowAnimation_33149564@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180532934 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FixGlitchWallpaperSlideShowAnim.c)
 */

__int64 __fastcall UpdateWallpaperTransition(int a1, LPARAM a2)
{
  WPARAM v3; // rdi
  unsigned int v4; // ebx
  HWND ShellWindow; // rsi

  v3 = a1;
  v4 = 0;
  ShellWindow = GetShellWindow();
  if ( ShellWindow )
  {
    if ( ((((_DWORD)v3 - 4) & 0xFFFFFFF8) != 0 || (_DWORD)v3 == 7)
      && (wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FixGlitchWallpaperSlideShowAnimation_33149564>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_Servicing_FixGlitchWallpaperSlideShowAnimation_33149564>::GetImpl'::`2'::impl,
            1u),
          (_DWORD)v3 != 2) )
    {
      if ( PostMessageW(ShellWindow, 0x52Cu, v3, a2) )
        return v4;
      return (unsigned int)ResultFromKnownLastError();
    }
    else
    {
      return (unsigned int)SendMessageW(ShellWindow, 0x52Cu, v3, a2);
    }
  }
  return (unsigned int)-2147467259;
}
