/*
 * XREFs of ?QueryInterface@CCompositionWallpaperWindow@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCompositionWallpaperWindow@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CCompositionWallpaperWindow@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?QueryInterface@CAnimatedWallpaperWindow@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CCompositionWallpaperWindow::QueryInterface(
        CCompositionWallpaperWindow *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT result; // eax

  result = CAnimatedWallpaperWindow::QueryInterface(this, a2, a3);
  if ( result == -2147467262 )
  {
    return QISearch((char *)this - 16, &`CCompositionWallpaperWindow::QueryInterface'::`5'::qit, a2, a3);
  }
  return result;
}
