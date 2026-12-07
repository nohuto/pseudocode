/*
 * XREFs of ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z
 * Callers:
 *     ?ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z
 *     ?ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAHPEAUtagPROPVARIANT@@@Z
 *     ?_GetPropStoreForKeys@@YAJPEAUIShellItem2@@PEAUIPropertyKeyStore@@PEAPEAUIPropertyStore@@@Z
 *     ?ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z
 *     ?ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ItemStore_GetCachedProperty(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        struct IItemStore *a5,
        struct tagITEMKEY *a6,
        struct IPropertyStore *a7,
        IShellFolder *psfParent,
        const ITEMIDLIST *a9,
        _DWORD *a10,
        struct tagPROPVARIANT *a11)
{
  int CachedProperty; // ebx
  int v13; // r15d
  const ITEMIDLIST *v14; // r11
  unsigned int v15; // r15d
  int i; // ebx
  struct IShellItem2 *v20; // [rsp+78h] [rbp-59h] BYREF
  int v21; // [rsp+80h] [rbp-51h] BYREF
  struct IPropertyStore *v22; // [rsp+88h] [rbp-49h] BYREF
  struct IPropertyKeyStore *v23; // [rsp+90h] [rbp-41h] BYREF
  __int128 v24; // [rsp+98h] [rbp-39h] BYREF
  BYTE *v25; // [rsp+A8h] [rbp-29h]
  PROPVARIANT v26; // [rsp+B0h] [rbp-21h] BYREF

  v21 = a3;
  *(_OWORD *)&a11->vt = 0LL;
  a11->bstrblobVal.pData = 0LL;
  CachedProperty = _GetCachedProperty(a1, a2, a3, (int *)&v22, (__int64)a11);
  v13 = (int)v22;
  if ( CachedProperty < 0 || (_DWORD)v22 )
  {
    if ( psfParent )
    {
      v14 = a9;
      if ( a9 )
      {
        if ( (*(_DWORD *)(a2 + 16) != 10 || !IsEqualGUID((_QWORD *)a2, &PKEY_ItemNameDisplay))
          && ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, _QWORD, GUID *, struct IShellItem2 **))psfParent->lpVtbl->BindToObject)(
               psfParent,
               v14,
               0LL,
               &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
               &v20) >= 0 )
        {
          if ( (int)_GetCachedProperty((__int64)v20, a2, v21, 0LL, (__int64)&v24) >= 0 )
          {
            CachedProperty = 0;
            v13 = 0;
            (*(void (__fastcall **)(__int64, __int64, __int128 *))(*(_QWORD *)a1 + 48LL))(a1, a2, &v24);
            PropVariantClear(a11);
            *(_OWORD *)&a11->vt = v24;
            a11->bstrblobVal.pData = v25;
          }
          ((void (__fastcall *)(struct IShellItem2 *))v20->lpVtbl->Release)(v20);
        }
      }
    }
  }
  if ( a10 )
  {
    *a10 = v13;
  }
  if ( CachedProperty < 0 )
  {
    v15 = v21;
    if ( v21 != 1 )
    {
      v21 = 0;
      v23 = 0LL;
      if ( !a4
        || !psfParent
        || !a5
        || !a6
        || (*(int (__fastcall **)(__int64, __int64, _QWORD, struct IItemStore *, struct tagITEMKEY *, IShellFolder *, struct IPropertyKeyStore **))(*(_QWORD *)a4 + 48LL))(
             a4,
             a2,
             0LL,
             a5,
             a6,
             psfParent,
             &v23) < 0
        || (*(int (__fastcall **)(struct IPropertyKeyStore *, int *))(*(_QWORD *)v23 + 24LL))(v23, &v21) < 0
        || v21 <= 1 )
      {
        CachedProperty = ItemStore_ExtractProperty((struct _tagpropertykey *)a2, a5, a6, a7, psfParent, a9, a11);
        (*(void (__fastcall **)(__int64, __int64, struct tagPROPVARIANT *, _QWORD))(*(_QWORD *)a1 + 88LL))(
          a1,
          a2,
          a11,
          0LL);
        goto LABEL_39;
      }
      v22 = 0LL;
      if ( a7 )
      {
        CachedProperty = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, struct IPropertyStore **))a7->lpVtbl->QueryInterface)(
                           a7,
                           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                           &v22);
      }
      else
      {
        CachedProperty = (*(__int64 (__fastcall **)(struct IItemStore *, struct tagITEMKEY *, IShellFolder *, _QWORD, GUID *, struct IShellItem2 **))(*(_QWORD *)a5 + 64LL))(
                           a5,
                           a6,
                           psfParent,
                           0LL,
                           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                           &v20);
        if ( CachedProperty < 0 )
        {
LABEL_37:
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v22);
LABEL_39:
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v23);
          return (unsigned int)CachedProperty;
        }
        CachedProperty = _GetPropStoreForKeys(v20, v23, &v22);
        if ( CachedProperty < 0 )
        {
          CachedProperty = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, GUID *, struct IPropertyStore **))v20->lpVtbl->GetPropertyStore)(
                             v20,
                             32LL,
                             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                             &v22);
        }
        ((void (__fastcall *)(struct IShellItem2 *))v20->lpVtbl->Release)(v20);
      }
      if ( CachedProperty >= 0 )
      {
        for ( i = 0; i < v21; ++i )
        {
          if ( (*(int (__fastcall **)(struct IPropertyKeyStore *, _QWORD, __int128 *))(*(_QWORD *)v23 + 32LL))(
                 v23,
                 (unsigned int)i,
                 &v24) >= 0
            && (*(_DWORD *)(a2 + 16) != (_DWORD)v25 || !IsEqualGUID((_QWORD *)a2, &v24))
            && (int)ItemStore_GetCachedPropertyWithNoBatching(
                      a1,
                      (__int64)&v24,
                      v15,
                      (__int64)a5,
                      (__int64)a6,
                      (__int64)v22,
                      (__int64)psfParent,
                      (__int64)a9,
                      0LL,
                      (__int64)&v26) >= 0 )
          {
            PropVariantClear(&v26);
          }
        }
        CachedProperty = ItemStore_GetCachedPropertyWithNoBatching(
                           a1,
                           a2,
                           v15,
                           (__int64)a5,
                           (__int64)a6,
                           (__int64)v22,
                           (__int64)psfParent,
                           (__int64)a9,
                           0LL,
                           (__int64)a11);
      }
      goto LABEL_37;
    }
  }
  return (unsigned int)CachedProperty;
}
