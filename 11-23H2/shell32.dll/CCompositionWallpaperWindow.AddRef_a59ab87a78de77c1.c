/*
 * XREFs of ?AddRef@CCompositionWallpaperWindow@@WDI@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CWallpaperWindow@@UEAAKXZ
 */

__int64 __fastcall CCompositionWallpaperWindow::AddRef(__int64 a1)
{
  return CWallpaperWindow::AddRef((CWallpaperWindow *)(a1 - 56));
}
