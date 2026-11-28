/*
 * XREFs of ?GetDetailsEx@CAppInstanceFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x1802FCD70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802FD390 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1802FEA70 (-_GetDelegateParentAndItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUIShellFold.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802FEC54 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CAppInstanceFolder::GetDetailsEx(
        CAppInstanceFolder *this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  HRESULT PropertyFromIDList; // ebx
  __int64 IsValid; // rax
  __int64 v9; // rcx
  CAppInstanceFolder *v10; // rcx
  struct IShellFolder *v11; // rbx
  HRESULT (__stdcall *QueryInterface)(IShellFolder *, const IID *const, void **); // rdi
  void *v13; // rcx
  struct IShellFolder *v15; // [rsp+30h] [rbp-30h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-28h] BYREF
  PROPVARIANT pPropVar; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+48h] BYREF

  pPropVar.vt = a4->vt;
  memset(&pPropVar.decVal.scale, 0, 22);
  PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(a2, a3, &pPropVar);
  if ( PropertyFromIDList >= 0 )
  {
    PropertyFromIDList = PropVariantToVariant(&pPropVar, a4);
    PropVariantClear(&pPropVar);
  }
  if ( PropertyFromIDList >= 0 && !a4->vt )
  {
    IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a2);
    v9 = IsValid + 18;
    if ( !IsValid )
      v9 = 4LL;
    if ( *(_DWORD *)v9 == 1 )
    {
      v15 = 0LL;
      pv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
      PropertyFromIDList = CAppInstanceFolder::_GetDelegateParentAndItem(v10, a2, &v15, (struct _ITEMID_CHILD **)&pv);
      if ( PropertyFromIDList >= 0 )
      {
        v18 = 0LL;
        v11 = v15;
        QueryInterface = v15->lpVtbl->QueryInterface;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        PropertyFromIDList = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))QueryInterface)(
                               v11,
                               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                               &v18);
        if ( PropertyFromIDList >= 0 )
          PropertyFromIDList = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, const struct _tagpropertykey *, struct tagVARIANT *))(*(_QWORD *)v18 + 136LL))(
                                 v18,
                                 a2,
                                 a3,
                                 a4);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
      v13 = pv;
      pv = 0LL;
      CoTaskMemFree(v13);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
    }
    else if ( *(_DWORD *)v9 != 2 )
    {
      return (unsigned int)-2147024809;
    }
  }
  return (unsigned int)PropertyFromIDList;
}
