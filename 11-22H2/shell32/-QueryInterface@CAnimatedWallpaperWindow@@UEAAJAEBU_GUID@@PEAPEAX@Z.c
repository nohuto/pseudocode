/*
 * XREFs of ?QueryInterface@CAnimatedWallpaperWindow@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180615A10
 * Callers:
 *     ?QueryInterface@CCompositionWallpaperWindow@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E210 (-QueryInterface@CCompositionWallpaperWindow@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CAnimatedWallpaperWindow@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180180450 (-QueryInterface@CAnimatedWallpaperWindow@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CAnimatedWallpaperWindow::QueryInterface(
        CAnimatedWallpaperWindow *this,
        const struct _GUID *a2,
        void **a3)
{
  char *v4; // rsi
  int result; // eax

  v4 = (char *)this - 16;
  result = QISearch((char *)this - 16, &`CWallpaperWindow::QueryInterface'::`2'::qit, a2, a3);
  if ( result == -2147467262 )
    return QISearch(v4, &`CAnimatedWallpaperWindow::QueryInterface'::`5'::qit, a2, a3);
  return result;
}
