/*
 * XREFs of ?AddRef@CCompositionWallpaperWindow@@WDI@EAAKXZ @ 0x1801802F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompositionWallpaperWindow::AddRef(__int64 a1)
{
  return CWallpaperWindow::AddRef((CWallpaperWindow *)(a1 - 56));
}
