/*
 * XREFs of ?GetImageOrientation@CMultimonWallpaperState@@QEBA?AW4IMAGE_ORIENTATION@@AEBUtagSIZE@@_N@Z
 * Callers:
 *     ?_GetWallpaperBitmap@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 *     ?_GetWallpaperBitmapHelper@CWallpaperRenderer@@AEBA_NPEAUHDC__@@PEBUtagRECT@@PEAVCMemoryCachedImage@@PEAW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z
 *     ?DisplayImage@CWallpaperRenderer@@QEAAJ_J@Z
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z
 *     ?UpdateNextMonitor@CMultimonWallpaperState@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@W4DESKTOP_WALLPAPER_POSITION@@_N@Z
 * Callees:
 *     ?AutospanSupported@CMultimonWallpaperState@@QEBA_N_N@Z
 */

__int64 __fastcall CMultimonWallpaperState::GetImageOrientation(__int64 a1, int *a2, char a3)
{
  unsigned int v3; // ebx
  double v5; // xmm0_8
  double v6; // xmm1_8

  v3 = 0;
  if ( *a2 && a2[1] )
  {
    v5 = (double)*a2;
    v6 = (double)a2[1];
    if ( v6 > v5 )
    {
      return 1;
    }
    else
    {
      if ( v5 / v6 <= *(double *)(a1 + 336) )
      {
        return 2;
      }
      if ( !CMultimonWallpaperState::AutospanSupported((CMultimonWallpaperState *)a1, a3) )
      {
        return 2;
      }
      v3 = 3;
      if ( *(int *)(a1 + 344) < 2 )
      {
        return 2;
      }
    }
  }
  return v3;
}
