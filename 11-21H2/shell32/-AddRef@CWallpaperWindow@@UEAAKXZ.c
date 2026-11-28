/*
 * XREFs of ?AddRef@CWallpaperWindow@@UEAAKXZ @ 0x1800F4600
 * Callers:
 *     ?AddRef@CWallpaperWindow@@WBA@EAAKXZ @ 0x180141D00 (-AddRef@CWallpaperWindow@@WBA@EAAKXZ.c)
 *     ?AddRef@CPublishedItemsService@@WBI@EAAKXZ @ 0x180141D20 (-AddRef@CPublishedItemsService@@WBI@EAAKXZ.c)
 *     ?AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ @ 0x18014AAF0 (-AddRef@CAnimatedWallpaperWindow@@WDI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperWindow::AddRef(CWallpaperWindow *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 8);
}
