/*
 * XREFs of ?CompareIDs@CAppInstanceFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z @ 0x1802F2860
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1802F3960 (-GetPropertyFromIDList@-$CItemIDFactory@UAPPINSTITEM@@$0FAEBDCEB@@@SAJPEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetAppItemType@CAppInstanceFolder@@AEAA?AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802F4FD0 (-_GetAppItemType@CAppInstanceFolder@@AEAA-AW4APPITEMTYPE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F5000 (-_GetDelegateItem@CAppInstanceFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppInstanceFolder::CompareIDs(
        CAppInstanceFolder *this,
        int a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        const struct _ITEMIDLIST_RELATIVE *a4)
{
  int PropertyFromIDList; // ebx
  __int64 v8; // rcx
  unsigned __int16 v9; // dx
  __int64 v10; // rcx
  int AppItemType; // eax
  CAppInstanceFolder *v12; // rcx
  int v13; // r8d
  int v14; // r8d
  CAppInstanceFolder *v15; // rcx
  void *v16; // rcx
  void *v17; // rcx
  int v19; // [rsp+30h] [rbp-50h] BYREF
  void *v20; // [rsp+38h] [rbp-48h] BYREF
  void *v21; // [rsp+40h] [rbp-40h] BYREF
  PROPVARIANT propvar2; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT propvar1; // [rsp+60h] [rbp-20h] BYREF

  v19 = 0;
  memset(&propvar1, 0, sizeof(propvar1));
  PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(a3, &PKEY_ItemId, &propvar1);
  if ( PropertyFromIDList >= 0 )
  {
    memset(&propvar2, 0, sizeof(propvar2));
    PropertyFromIDList = CItemIDFactory<APPINSTITEM,1346449985>::GetPropertyFromIDList(a4, &PKEY_ItemId, &propvar2);
    if ( PropertyFromIDList >= 0 )
      v19 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 4);
    PropVariantClear(&propvar2);
    if ( PropertyFromIDList >= 0 )
    {
      v9 = v19;
      if ( v19 )
        goto LABEL_20;
      if ( (a2 & 0x80000000) == 0 )
        goto LABEL_20;
      CAppInstanceFolder::_GetAppItemType(v8, a3);
      AppItemType = CAppInstanceFolder::_GetAppItemType(v10, a4);
      v9 = v13 - AppItemType;
      v19 = v13 - AppItemType;
      if ( v13 != AppItemType )
        goto LABEL_20;
      v14 = v13 - 1;
      if ( v14 )
      {
        if ( v14 != 1 )
        {
          PropertyFromIDList = -2147024809;
          goto LABEL_21;
        }
LABEL_20:
        PropertyFromIDList = v9;
        goto LABEL_21;
      }
      v21 = 0LL;
      PropertyFromIDList = CAppInstanceFolder::_GetDelegateItem(
                             v12,
                             a3,
                             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                             &v21);
      if ( PropertyFromIDList >= 0 )
      {
        v20 = 0LL;
        PropertyFromIDList = CAppInstanceFolder::_GetDelegateItem(
                               v15,
                               a4,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               &v20);
        if ( PropertyFromIDList >= 0 )
          PropertyFromIDList = (*(__int64 (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)v21 + 56LL))(
                                 v21,
                                 v20,
                                 0x10000000LL,
                                 &v19);
        v16 = v20;
        if ( v20 )
        {
          v20 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
        }
      }
      v17 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
      }
      if ( PropertyFromIDList >= 0 )
      {
        v9 = v19;
        goto LABEL_20;
      }
    }
  }
LABEL_21:
  PropVariantClear(&propvar1);
  return (unsigned int)PropertyFromIDList;
}
