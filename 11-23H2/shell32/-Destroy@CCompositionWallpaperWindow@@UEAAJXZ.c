/*
 * XREFs of ?Destroy@CCompositionWallpaperWindow@@UEAAJXZ @ 0x18015E3B0
 * Callers:
 *     ?Destroy@CAnimatedWallpaperWindow@@WCI@EAAJXZ @ 0x180180900 (-Destroy@CAnimatedWallpaperWindow@@WCI@EAAJXZ.c)
 *     ?Destroy@CCompositionWallpaperWindow@@WKA@EAAJXZ @ 0x180180920 (-Destroy@CCompositionWallpaperWindow@@WKA@EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompositionWallpaperWindow::Destroy(HWND *this)
{
  SendMessageW(*(this - 1), 0x10u, 0LL, 0LL);
  *(this - 1) = 0LL;
  return 0LL;
}
