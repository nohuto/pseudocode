/*
 * XREFs of ?CPL_CategoryIdArrayFromVariant@@YAJAEBUtagVARIANT@@PEAU1@@Z @ 0x1803B14DC
 * Callers:
 *     SHELL32_CPL_CategoryIdArrayFromVariant @ 0x18038ABE0 (SHELL32_CPL_CategoryIdArrayFromVariant.c)
 *     ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1804AF140 (-GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z @ 0x1803B2C08 (-ExtractAppletCategories@@YAJAEBUtagVARIANT@@PEAJIPEAI@Z.c)
 */

HRESULT __fastcall CPL_CategoryIdArrayFromVariant(const struct tagVARIANT *a1, struct tagVARIANT *a2, unsigned int a3)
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
