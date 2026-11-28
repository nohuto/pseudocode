/*
 * XREFs of InitVariantFromIDList @ 0x1800BD8D4
 * Callers:
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x1800BD6D0 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     SHOpenOrGetWebBrowserApp @ 0x18039B1E0 (SHOpenOrGetWebBrowserApp.c)
 *     ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x180409630 (-NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800A68B0 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 */

HRESULT __fastcall InitVariantFromIDList(const struct _ITEMIDLIST_RELATIVE *a1, VARIANT *a2)
{
  UINT v4; // eax

  v4 = ILGetSizeAndDepth(a1, 0LL);
  return InitVariantFromBuffer(a1, v4, a2);
}
