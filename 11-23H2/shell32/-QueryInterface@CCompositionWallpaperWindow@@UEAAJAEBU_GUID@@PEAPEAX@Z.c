/*
 * XREFs of ?QueryInterface@CCompositionWallpaperWindow@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E700
 * Callers:
 *     ?QueryInterface@CCompositionWallpaperWindow@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801809C0 (-QueryInterface@CCompositionWallpaperWindow@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCompositionWallpaperWindow@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801809E0 (-QueryInterface@CCompositionWallpaperWindow@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CAnimatedWallpaperWindow@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180614FC0 (-QueryInterface@CAnimatedWallpaperWindow@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CCompositionWallpaperWindow::QueryInterface(
        CCompositionWallpaperWindow *this,
        const struct _GUID *a2,
        void **a3)
{
  HRESULT result; // eax

  result = CAnimatedWallpaperWindow::QueryInterface(this, a2, a3);
  if ( result == -2147467262 )
    return QISearch((char *)this - 16, &`CCompositionWallpaperWindow::QueryInterface'::`5'::qit, a2, a3);
  return result;
}
