/*
 * XREFs of ?CompareIDs@CAppInstanceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802FC5B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802FD390 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802FE99C (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802FEC54 (-_IsValid@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELA.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppInstanceFolder::CompareIDs(
        CAppInstanceFolder *this,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int PropertyFromIDList; // ebx
  int v8; // edx
  __int64 IsValid; // rax
  int v10; // r8d
  __int64 v11; // rcx
  bool v12; // zf
  int v13; // r8d
  CAppInstanceFolder *v14; // rcx
  CAppInstanceFolder *v15; // rcx
  int v17; // [rsp+30h] [rbp-50h] BYREF
  void *v18; // [rsp+38h] [rbp-48h] BYREF
  void *v19; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+60h] [rbp-20h] BYREF

  v17 = 0;
  memset(&propvar1, 0, sizeof(propvar1));
  PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(a3, &PKEY_ItemId, &propvar1);
  if ( PropertyFromIDList >= 0 )
  {
    memset(&propvar2, 0, sizeof(propvar2));
    PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(a4, &PKEY_ItemId, &propvar2);
    if ( PropertyFromIDList >= 0 )
      v17 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 4);
    PropVariantClear(&propvar2);
    if ( PropertyFromIDList >= 0 )
    {
      LOWORD(v8) = v17;
      if ( v17 || (a2 & 0x80000000) == 0 )
        goto LABEL_19;
      CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a3);
      IsValid = CItemIDFactory<APPINSTITEM,1346449985>::_IsValid(a4);
      v11 = IsValid + 18;
      if ( !IsValid )
        v11 = 4LL;
      v12 = v10 == *(_DWORD *)v11;
      v8 = v10 - *(_DWORD *)v11;
      v17 = v8;
      if ( !v12 )
        goto LABEL_19;
      v13 = v10 - 1;
      if ( v13 )
      {
        if ( v13 != 1 )
        {
          PropertyFromIDList = -2147024809;
          goto LABEL_20;
        }
LABEL_19:
        PropertyFromIDList = (unsigned __int16)v8;
        goto LABEL_20;
      }
      v19 = 0LL;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      PropertyFromIDList = CAppInstanceFolder::_GetDelegateItem(
                             v14,
                             a3,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             &v19);
      if ( PropertyFromIDList >= 0 )
      {
        v18 = 0LL;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
        PropertyFromIDList = CAppInstanceFolder::_GetDelegateItem(
                               v15,
                               a4,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               &v18);
        if ( PropertyFromIDList >= 0 )
          PropertyFromIDList = (*(__int64 (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)v19 + 56LL))(
                                 v19,
                                 v18,
                                 0x10000000LL,
                                 &v17);
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
      }
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v19);
      if ( PropertyFromIDList >= 0 )
      {
        LOWORD(v8) = v17;
        goto LABEL_19;
      }
    }
  }
LABEL_20:
  PropVariantClear(&propvar1);
  return (unsigned int)PropertyFromIDList;
}
