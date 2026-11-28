/*
 * XREFs of ?GetDetailsEx@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180423860
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180423C48 (-GetPropertyFromIDList@-$CItemIDFactory@UNSITEM@@$0CDOMNBNP@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU.c)
 *     ?_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z @ 0x1804247B8 (-_CreateFolderForItem@CAppSuggestedLocationsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXP.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::GetDetailsEx(
        CAppSuggestedLocationsFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  CAppSuggestedLocationsFolder *v7; // rcx
  HRESULT v8; // ebx
  LPVOID pv; // [rsp+30h] [rbp-48h] BYREF
  void *v11; // [rsp+38h] [rbp-40h] BYREF
  PROPVARIANT pPropVar; // [rsp+40h] [rbp-38h] BYREF

  *(_OWORD *)&a4->vt = 0LL;
  a4->pRecInfo = 0LL;
  memset(&pPropVar, 0, sizeof(pPropVar));
  if ( (int)CItemIDFactory<NSITEM,602722783>::GetPropertyFromIDList(a2, a3, &pPropVar) >= 0 && pPropVar.vt )
  {
    v8 = PropVariantToVariant(&pPropVar, a4);
    PropVariantClear(&pPropVar);
  }
  else
  {
    v8 = CAppSuggestedLocationsFolder::_CreateFolderForItem(
           v7,
           a2,
           &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
           &v11,
           (struct _ITEMID_CHILD **)&pv);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(void *, LPVOID, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)v11 + 136LL))(
             v11,
             pv,
             a3,
             a4);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
      CoTaskMemFree(pv);
    }
  }
  return (unsigned int)v8;
}
