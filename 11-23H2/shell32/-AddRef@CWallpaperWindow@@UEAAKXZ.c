/*
 * XREFs of ?AddRef@CWallpaperWindow@@UEAAKXZ @ 0x1800ED090
 * Callers:
 *     ?AddRef@CWallpaperWindow@@WBA@EAAKXZ @ 0x180180820 (-AddRef@CWallpaperWindow@@WBA@EAAKXZ.c)
 *     ?AddRef@CCompositionWallpaperWindow@@WDI@EAAKXZ @ 0x180180840 (-AddRef@CCompositionWallpaperWindow@@WDI@EAAKXZ.c)
 *     ?AddRef@CCompositionWallpaperWindow@@WLA@EAAKXZ @ 0x180180860 (-AddRef@CCompositionWallpaperWindow@@WLA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperWindow::AddRef(CWallpaperWindow *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
