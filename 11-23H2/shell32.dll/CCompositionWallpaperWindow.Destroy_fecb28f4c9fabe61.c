/*
 * XREFs of ?Destroy@CCompositionWallpaperWindow@@UEAAJXZ
 * Callers:
 *     ?Destroy@CAnimatedWallpaperWindow@@WCI@EAAJXZ
 *     ?Destroy@CCompositionWallpaperWindow@@WKA@EAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompositionWallpaperWindow::Destroy(HWND *this)
{
  SendMessageW(*(this - 1), 0x10u, 0LL, 0LL);
  *(this - 1) = 0LL;
  return 0LL;
}
