/*
 * XREFs of ?AddRef@CWallpaperWindow@@UEAAKXZ
 * Callers:
 *     ?AddRef@CCompositionWallpaperWindow@@WDI@EAAKXZ
 *     ?AddRef@CCompositionWallpaperWindow@@WLA@EAAKXZ
 *     ?AddRef@CWallpaperWindow@@WBA@EAAKXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall CWallpaperWindow::AddRef(CWallpaperWindow *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 6);
}
