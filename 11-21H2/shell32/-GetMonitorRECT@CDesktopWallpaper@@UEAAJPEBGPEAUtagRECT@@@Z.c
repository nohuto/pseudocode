/*
 * XREFs of ?GetMonitorRECT@CDesktopWallpaper@@UEAAJPEBGPEAUtagRECT@@@Z @ 0x18055A630
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x1801313F0 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 * Callees:
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x18017627C (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z @ 0x1805606B0 (-GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z.c)
 */

int __fastcall CDesktopWallpaper::GetMonitorRECT(CDesktopWallpaper *this, char *a2, struct tagRECT *a3)
{
  int result; // eax
  CWallpaperRenderer *v5; // rdi
  signed int Monitor; // eax

  result = -2147467261;
  if ( a3 )
  {
    v5 = (CDesktopWallpaper *)((char *)this + 16);
    Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 16), a2);
    if ( Monitor < 0 )
      return -2147024809;
    else
      return CWallpaperRenderer::GetMonitorRECT(v5, Monitor, a3);
  }
  return result;
}
