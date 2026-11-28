/*
 * XREFs of IDListsDifferOnlyByFilterOrStack @ 0x18038652C
 * Callers:
 *     ?NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180371030 (-NavigateToIDList@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILIsEqual @ 0x180011C80 (ILIsEqual.c)
 *     ?ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z @ 0x18005AEB4 (-ILIsHiddenEqual@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IIEIHE@@@Z.c)
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z @ 0x18036E784 (-GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z.c)
 */

_BOOL8 __fastcall IDListsDifferOnlyByFilterOrStack(struct _ITEMIDLIST_ABSOLUTE *a1, struct _ITEMIDLIST_ABSOLUTE *a2)
{
  const struct _ITEMIDLIST_ABSOLUTE *v2; // rbp
  const struct _ITEMIDLIST_ABSOLUTE *v3; // r14
  BOOL v4; // esi
  LPCITEMIDLIST pidl1; // [rsp+20h] [rbp-18h] BYREF
  LPCITEMIDLIST pidl2; // [rsp+58h] [rbp+20h] BYREF

  v2 = a2;
  v3 = a1;
  v4 = ILIsHiddenEqual((__int64)a1, (__int64)a2, -4);
  if ( v4 )
  {
    GetNonFilteredRoot(v3, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl1);
    GetNonFilteredRoot(v2, 1, (struct _ITEMIDLIST_ABSOLUTE **)&pidl2);
    if ( pidl2 )
      v2 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl2;
    if ( pidl1 )
      v3 = (const struct _ITEMIDLIST_ABSOLUTE *)pidl1;
    v4 = ILIsEqual((LPCITEMIDLIST)v3, (LPCITEMIDLIST)v2);
    CoTaskMemFree((LPVOID)pidl2);
    CoTaskMemFree((LPVOID)pidl1);
  }
  return v4;
}
