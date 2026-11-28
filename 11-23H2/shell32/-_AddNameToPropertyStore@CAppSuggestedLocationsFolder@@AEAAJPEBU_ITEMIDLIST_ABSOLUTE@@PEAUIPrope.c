/*
 * XREFs of ?_AddNameToPropertyStore@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIPropertyStore@@@Z @ 0x1804A9270
 * Callers:
 *     ?_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPVARIANT@@IPEAPEAU_ITEMID_CHILD@@@Z @ 0x1804A94B8 (-_CreateAppPlaceIDList@CAppSuggestedLocationsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBUtagPROPV.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180026F00 (SHBindToFolderIDListParentEx.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppSuggestedLocationsFolder::_AddNameToPropertyStore(
        CAppSuggestedLocationsFolder *this,
        const ITEMIDLIST *a2,
        struct IPropertyStore *a3)
{
  HRESULT v4; // ebx
  LPCITEMIDLIST v6; // [rsp+30h] [rbp-50h] BYREF
  void *v7; // [rsp+38h] [rbp-48h] BYREF
  PROPVARIANT pPropVar; // [rsp+40h] [rbp-40h] BYREF
  VARIANT pVar; // [rsp+58h] [rbp-28h] BYREF

  v4 = SHBindToFolderIDListParentEx(0LL, a2, 0LL, &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1, &v7, &v6);
  if ( v4 >= 0 )
  {
    memset(&pVar, 0, sizeof(pVar));
    v4 = (*(__int64 (__fastcall **)(void *, LPCITEMIDLIST, const PROPERTYKEY *, VARIANT *))(*(_QWORD *)v7 + 136LL))(
           v7,
           v6,
           &PKEY_ItemNameDisplay,
           &pVar);
    if ( v4 >= 0 )
    {
      memset(&pPropVar, 0, sizeof(pPropVar));
      v4 = VariantToPropVariant(&pVar, &pPropVar);
      if ( v4 >= 0 )
      {
        v4 = ((__int64 (__fastcall *)(struct IPropertyStore *, const PROPERTYKEY *, PROPVARIANT *))a3->lpVtbl->SetValue)(
               a3,
               &PKEY_ItemNameDisplay,
               &pPropVar);
        PropVariantClear(&pPropVar);
      }
      VariantClear(&pVar);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v4;
}
