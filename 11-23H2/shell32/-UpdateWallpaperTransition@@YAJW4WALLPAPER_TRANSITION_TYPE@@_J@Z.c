/*
 * XREFs of ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x1801D7CE0
 * Callers:
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1801DAFB0 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1801E1030 (-TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z @ 0x1801E159C (-_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z.c)
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z @ 0x1805E284C (-_SaveSettings@CActiveDesktop@@AEAAJK@Z.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x180612D9C (-_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x18061300C (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 *     ??1CSlideshowWorker@@AEAA@XZ @ 0x180697F70 (--1CSlideshowWorker@@AEAA@XZ.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1806989C0 (-StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x180699038 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1806994DC (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z @ 0x180699600 (-s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FixGlitchWallpaperSlideShowAnimation_33149564@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801D7C0C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FixGlitchWallpaperSlideShowAnim.c)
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
            (__int64)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FixGlitchWallpaperSlideShowAnimation_33149564>::GetImpl'::`2'::impl,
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
