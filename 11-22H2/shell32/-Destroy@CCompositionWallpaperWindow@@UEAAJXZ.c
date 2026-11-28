/*
 * XREFs of ?Destroy@CCompositionWallpaperWindow@@UEAAJXZ @ 0x18015DEC0
 * Callers:
 *     ?Destroy@CAnimatedWallpaperWindow@@WCI@EAAJXZ @ 0x1801803B0 (-Destroy@CAnimatedWallpaperWindow@@WCI@EAAJXZ.c)
 *     ?Destroy@CCompositionWallpaperWindow@@WKA@EAAJXZ @ 0x1801803D0 (-Destroy@CCompositionWallpaperWindow@@WKA@EAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CCompositionWallpaperWindow::Destroy(HWND *this)
{
  SendMessageW(*(this - 1), 0x10u, 0LL, 0LL);
  *(this - 1) = 0LL;
  return 0LL;
}
