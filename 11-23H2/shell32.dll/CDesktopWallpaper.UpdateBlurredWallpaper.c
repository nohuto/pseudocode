/*
 * XREFs of ?UpdateBlurredWallpaper@CDesktopWallpaper@@QEAAXXZ
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z
 * Callees:
 *     ?UpdateBlurredWallpaper@CWallpaperRenderer@@QEAAXXZ
 */

void __fastcall CDesktopWallpaper::UpdateBlurredWallpaper(PaintBatch **this)
{
  CWallpaperRenderer::UpdateBlurredWallpaper(this + 6);
}
