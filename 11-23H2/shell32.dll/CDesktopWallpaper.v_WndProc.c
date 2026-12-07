/*
 * XREFs of ?v_WndProc@CDesktopWallpaper@@UEAA_JPEAUHWND__@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ
 *     ?_FullyInitializeSlideshow@CDesktopWallpaper@@AEAAXXZ
 *     ?_GetWorker@CSlideshow@@AEAAPEAVCSlideshowWorker@@XZ
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z
 *     ?Release@CSlideshowWorker@@QEAAKXZ
 *     ?ReleaseResolutionIndependentImageResources@CWallpaperRenderer@@QEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopSpotlight@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

__int64 __fastcall CDesktopWallpaper::v_WndProc(
        CDesktopWallpaper *this,
        __int64 a2,
        unsigned int a3,
        int *a4,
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
      `wil::Feature<__WilFeatureTraits_Feature_DesktopSpotlight>::GetImpl'::`2'::impl,
      1u,
      3u,
      a4);
    v9 = 26LL;
    return SHDefWindowProc(a2, v9, (__int64)a4, a5);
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
    return SHDefWindowProc(a2, v9, (__int64)a4, a5);
  }
  if ( a4 == (int *)1 )
  {
    CDesktopWallpaper::_FullyInitializeSlideshow((HWND *)this);
  }
  else if ( a4 == (int *)2 )
  {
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
        {
          v15 = v17 < 0x493E0;
        }
        CSlideshowWorker::Release(v16);
        if ( v15 )
        {
          v13 = 1;
        }
      }
    }
    CWallpaperRenderer::Invalidate(v12, 0, v13);
  }
  else if ( a4 == (int *)3 )
  {
    CDesktopWallpaper::_CommitModifiedState(this);
  }
  return v5;
}
