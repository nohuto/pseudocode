/*
 * XREFs of InitVariantFromIDList @ 0x180075D04
 * Callers:
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z @ 0x180075B00 (-RegisterWindow@CDesktopBrowser@@UEAAJHH@Z.c)
 *     SHOpenOrGetWebBrowserApp @ 0x180324560 (SHOpenOrGetWebBrowserApp.c)
 *     ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z @ 0x1803877A0 (-NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18008E16C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 */

HRESULT __fastcall InitVariantFromIDList(const struct _ITEMIDLIST_RELATIVE *a1, VARIANT *a2)
{
  UINT v4; // eax

  v4 = ILGetSizeAndDepth(a1, 0LL);
  return InitVariantFromBuffer(a1, v4, a2);
}
