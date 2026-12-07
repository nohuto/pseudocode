/*
 * XREFs of ?Destroy@CAnimatedWallpaperWindow@@WCI@EAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@CCompositionWallpaperWindow@@UEAAJXZ
 */

__int64 __fastcall CAnimatedWallpaperWindow::Destroy(__int64 a1)
{
  return CCompositionWallpaperWindow::Destroy((HWND *)(a1 - 40));
}
