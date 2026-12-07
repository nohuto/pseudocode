/*
 * XREFs of InitVariantFromIDList
 * Callers:
 *     ?NavigateToPIDL@CBandProxy@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUtagVARIANT@@@Z
 *     ?RegisterWindow@CDesktopBrowser@@UEAAJHH@Z
 *     SHOpenOrGetWebBrowserApp
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 */

HRESULT __fastcall InitVariantFromIDList(const struct _ITEMIDLIST_RELATIVE *a1, VARIANT *a2)
{
  UINT v4; // eax

  v4 = ILGetSizeAndDepth(a1, 0LL);
  return InitVariantFromBuffer(a1, v4, a2);
}
