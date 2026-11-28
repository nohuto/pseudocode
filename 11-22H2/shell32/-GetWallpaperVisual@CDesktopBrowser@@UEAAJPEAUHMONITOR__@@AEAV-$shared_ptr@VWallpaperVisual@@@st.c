/*
 * XREFs of ?GetWallpaperVisual@CDesktopBrowser@@UEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180148CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ @ 0x18007A21C (-_EnsureDesktopWallpaper@CDesktopBrowser@@IEAA_NXZ.c)
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180153840 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 */

__int64 __fastcall CDesktopBrowser::GetWallpaperVisual(__int64 a1, __int64 a2, __int64 a3)
{
  if ( CDesktopBrowser::_EnsureDesktopWallpaper((CDesktopBrowser *)(a1 - 72)) )
    return CWallpaperRenderer::GetWallpaperVisual(*(_QWORD *)(a1 + 360) + 48LL, a2, a3);
  else
    return 2147500037LL;
}
