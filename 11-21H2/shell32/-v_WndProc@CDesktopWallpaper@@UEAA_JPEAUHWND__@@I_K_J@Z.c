/*
 * XREFs of ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x18006EAC0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180054F40 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ @ 0x18006EC3C (-ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006EDEC (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1800AC554 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x1800BBC04 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ @ 0x180130D98 (-_DisableSpotlightIfWallpaperChanged@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightThemeIntegration@@@details@wil@@QEAA_NXZ @ 0x18013253C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlightThemeIntegration@.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x18055C7B0 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ??1?$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ @ 0x1805EB180 (--1-$CReleasePtr@VCSlideshowWorker@@@@QEAA@XZ.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1805EE668 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::v_WndProc(HWND *this, HWND a2, unsigned int a3, __int64 a4, __int64 a5)
{
  __int64 v5; // rbp
  __int64 v9; // rdx
  CSlideshow *v10; // rcx
  CWallpaperRenderer *v11; // rsi
  bool v12; // bl
  bool v13; // di
  int v14; // eax
  struct CSlideshowWorker *v16[5]; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v18; // [rsp+60h] [rbp+18h] BYREF

  v5 = -1LL;
  switch ( a3 )
  {
    case 0x1Au:
      if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlightThemeIntegration>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlightThemeIntegration>::GetImpl'::`2'::impl) )
      {
        v14 = CDesktopWallpaper::_DisableSpotlightIfWallpaperChanged((CDesktopWallpaper *)this);
        if ( v14 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x104,
            (int)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
            (const char *)(unsigned int)v14);
      }
      v9 = 26LL;
      return SHDefWindowProc(a2, v9, a4, a5);
    case 0x113u:
      switch ( a4 )
      {
        case 1LL:
          CDesktopWallpaper::_FullyInitializeSlideshow((CDesktopWallpaper *)this);
          break;
        case 2LL:
          KillTimer(this[1], 2uLL);
          v10 = (CSlideshow *)this[132];
          v11 = (CWallpaperRenderer *)(this + 6);
          v12 = 0;
          if ( v10 )
          {
            v16[0] = 0LL;
            v13 = 0;
            if ( (unsigned int)CSlideshow::IsRunning(v10, v16)
              && (int)CSlideshowSettings::GetInterval((struct CSlideshowWorker *)((char *)v16[0] + 16), &v18) >= 0 )
            {
              v13 = v18 < 0x493E0;
            }
            CReleasePtr<CSlideshowWorker>::~CReleasePtr<CSlideshowWorker>(v16);
            if ( v13 )
              v12 = 1;
          }
          CWallpaperRenderer::Invalidate(v11, 0, v12);
          break;
        case 3LL:
          CDesktopWallpaper::_CommitModifiedState((CDesktopWallpaper *)this);
          break;
      }
      break;
    case 0x464u:
      --*((_DWORD *)this + 19);
      break;
    case 0x465u:
      CWallpaperRenderer::ReleaseResolutionIndependentImageResources((CWallpaperRenderer *)(this + 6));
      break;
    default:
      v9 = a3;
      return SHDefWindowProc(a2, v9, a4, a5);
  }
  return v5;
}
