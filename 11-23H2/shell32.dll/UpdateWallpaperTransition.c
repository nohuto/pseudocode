/*
 * XREFs of ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 * Callers:
 *     ??1CSlideshowWorker@@AEAA@XZ
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ
 *     ?_SaveSettings@CActiveDesktop@@AEAAJK@Z
 *     ?_SendImages@CSlideshowWorker@@AEAA_NPEBG_N@Z
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z
 *     ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z
 *     ?s_GetCurrentWallpaper@CSlideshow@@SAJPEAGK@Z
 *     ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?TickWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FixGlitchWallpaperSlideShowAnimation_33149564@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ResultFromKnownLastError
 */

__int64 __fastcall UpdateWallpaperTransition(int a1, LPARAM a2)
{
  WPARAM v3; // rdi
  unsigned int v4; // ebx
  HWND ShellWindow; // rsi
  __int64 v6; // r8
  int *v7; // r9

  v3 = a1;
  v4 = 0;
  ShellWindow = GetShellWindow();
  if ( ShellWindow )
  {
    if ( ((((_DWORD)v3 - 4) & 0xFFFFFFF8) != 0 || (_DWORD)v3 == 7)
      && (wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FixGlitchWallpaperSlideShowAnimation_33149564>::ReportUsage(
            `wil::Feature<__WilFeatureTraits_Feature_Servicing_FixGlitchWallpaperSlideShowAnimation_33149564>::GetImpl'::`2'::impl,
            1u,
            v6,
            v7),
          (_DWORD)v3 != 2) )
    {
      if ( PostMessageW(ShellWindow, 0x52Cu, v3, a2) )
      {
        return v4;
      }
      return (unsigned int)ResultFromKnownLastError();
    }
    else
    {
      return (unsigned int)SendMessageW(ShellWindow, 0x52Cu, v3, a2);
    }
  }
  return (unsigned int)-2147467259;
}
