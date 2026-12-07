/*
 * XREFs of ?AddRef@CWallpaperWindow@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CWallpaperWindow@@UEAAKXZ
 */

__int64 __fastcall CWallpaperWindow::AddRef(__int64 a1)
{
  return CWallpaperWindow::AddRef((CWallpaperWindow *)(a1 - 16));
}
