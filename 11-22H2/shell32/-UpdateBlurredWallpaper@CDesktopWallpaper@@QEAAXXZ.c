/*
 * XREFs of ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAXXZ @ 0x18014912C
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007AAB0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDesktopWallpaper::UpdateBlurredWallpaper(CDesktopWallpaper *this)
{
  CWallpaperRenderer::UpdateBlurredWallpaper((CDesktopWallpaper *)((char *)this + 48));
}
