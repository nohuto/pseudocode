/*
 * XREFs of SHELL32_CPL_CategoryIdArrayFromVariant @ 0x180104320
 * Callers:
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180429900 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 * Callees:
 *     ?ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z @ 0x180104390 (-ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

HRESULT __fastcall SHELL32_CPL_CategoryIdArrayFromVariant(const struct tagVARIANT *a1, VARIANT *a2, unsigned int a3)
{
  HRESULT result; // eax
  ULONG cElems; // [rsp+20h] [rbp-48h] BYREF
  LONG prgn[4]; // [rsp+28h] [rbp-40h] BYREF
  __int128 v7; // [rsp+38h] [rbp-30h]
  __int128 v8; // [rsp+48h] [rbp-20h]

  *(_OWORD *)prgn = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  result = ExtractAppletCategories(a1, prgn, a3, &cElems);
  if ( result >= 0 )
    return InitVariantFromInt32Array(prgn, cElems, a2);
  return result;
}
