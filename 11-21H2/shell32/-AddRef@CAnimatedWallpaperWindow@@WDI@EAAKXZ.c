/*
 * XREFs of ?AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x18014AAF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAnimatedWallpaperWindow::AddRef(__int64 a1)
{
  return CWallpaperWindow::AddRef((CWallpaperWindow *)(a1 - 56));
}
