/*
 * XREFs of ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C4520
 * Callers:
 *     <none>
 * Callees:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18007FDA0 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800AFC4C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4.c)
 *     ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ @ 0x1800C4638 (-ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ @ 0x1800C46C4 (-_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ.c)
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ @ 0x1800EE4D8 (-_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ.c)
 *     ?Release@CSlideshowWorker@@QEAAKXZ @ 0x1801E0B1A (-Release@CSlideshowWorker@@QEAAKXZ.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x1801E1B86 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180611420 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::v_WndProc(
        CDesktopWallpaper *this,
        HWND a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rsi
  __int64 v9; // rdx
  CSlideshow *v11; // rcx
  CWallpaperRenderer *v12; // rbp
  char v13; // bl
  struct CSlideshowWorker *Worker; // rax
  bool v15; // di
  CSlideshowWorker *v16; // r8
  unsigned int v17; // [rsp+40h] [rbp+18h] BYREF

  v5 = -1LL;
  if ( a3 == 26 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopSpotlight>::ReportUsage(
      (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
      1u,
      3u);
    v9 = 26LL;
    return SHDefWindowProc(a2, v9, a4, a5);
  }
  if ( a3 != 275 )
  {
    if ( a3 == 1124 )
    {
      --*((_DWORD *)this + 19);
      return v5;
    }
    if ( a3 == 1125 )
    {
      CWallpaperRenderer::ReleaseResolutionIndependentImageResources((CDesktopWallpaper *)((char *)this + 48));
      return v5;
    }
    v9 = a3;
    return SHDefWindowProc(a2, v9, a4, a5);
  }
  switch ( a4 )
  {
    case 1LL:
      CDesktopWallpaper::_FullyInitializeSlideshow(this);
      break;
    case 2LL:
      KillTimer(*((HWND *)this + 1), 2uLL);
      v11 = (CSlideshow *)*((_QWORD *)this + 132);
      v12 = (CDesktopWallpaper *)((char *)this + 48);
      v13 = 0;
      if ( v11 )
      {
        Worker = CSlideshow::_GetWorker(v11);
        if ( Worker )
        {
          v15 = 0;
          if ( (int)CSlideshowSettings::GetInterval((struct CSlideshowWorker *)((char *)Worker + 16), &v17) >= 0 )
            v15 = v17 < 0x493E0;
          CSlideshowWorker::Release(v16);
          if ( v15 )
            v13 = 1;
        }
      }
      CWallpaperRenderer::Invalidate(v12, 0, v13);
      break;
    case 3LL:
      CDesktopWallpaper::_CommitModifiedState(this);
      break;
  }
  return v5;
}
