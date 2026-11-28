/*
 * XREFs of ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x1804916C8
 * Callers:
 *     ?ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180491B7C (-ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4G.c)
 *     ?ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180491CF0 (-ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUI.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x180491280 (-ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropert.c)
 *     ?ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180491B7C (-ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4G.c)
 *     ?_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180492BA0 (-_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAHPEAUtagPROP.c)
 *     ?_GetPropStoreForKeys@@YAJPEAUIShellItem2@@PEAUIPropertyKeyStore@@PEAPEAUIPropertyStore@@@Z @ 0x180492C70 (-_GetPropStoreForKeys@@YAJPEAUIShellItem2@@PEAUIPropertyKeyStore@@PEAPEAUIPropertyStore@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ItemStore_GetCachedProperty(
        __int64 a1,
        GUID *a2,
        __int64 a3,
        __int64 a4,
        struct IItemStore *a5,
        struct tagITEMKEY *a6,
        struct IPropertyStore *a7,
        struct IShellFolder *a8,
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
  GUID rguid2; // [rsp+98h] [rbp-39h] BYREF
  BYTE *v25; // [rsp+A8h] [rbp-29h]
  PROPVARIANT v26; // [rsp+B0h] [rbp-21h] BYREF

  v21 = a3;
  *(_OWORD *)&a11->vt = 0LL;
  a11->bstrblobVal.pData = 0LL;
  CachedProperty = _GetCachedProperty(a1, a2, a3, &v22, a11);
  v13 = (int)v22;
  if ( CachedProperty < 0 || (_DWORD)v22 )
  {
    if ( a8 )
    {
      v14 = a9;
      if ( a9 )
      {
        if ( (a2[1].Data1 != 10 || !IsEqualGUID(a2, &PKEY_ItemNameDisplay.fmtid))
          && ((int (__fastcall *)(struct IShellFolder *, const ITEMIDLIST *, _QWORD, GUID *, struct IShellItem2 **))a8->lpVtbl->BindToObject)(
               a8,
               v14,
               0LL,
               &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
               &v20) >= 0 )
        {
          if ( (int)_GetCachedProperty(v20, a2, (unsigned int)v21, 0LL, &rguid2) >= 0 )
          {
            CachedProperty = 0;
            v13 = 0;
            (*(void (__fastcall **)(__int64, GUID *, GUID *))(*(_QWORD *)a1 + 48LL))(a1, a2, &rguid2);
            PropVariantClear(a11);
            *(GUID *)&a11->vt = rguid2;
            a11->bstrblobVal.pData = v25;
          }
          ((void (__fastcall *)(struct IShellItem2 *))v20->lpVtbl->Release)(v20);
        }
      }
    }
  }
  if ( a10 )
    *a10 = v13;
  if ( CachedProperty < 0 )
  {
    v15 = v21;
    if ( v21 != 1 )
    {
      v21 = 0;
      v23 = 0LL;
      if ( !a4
        || !a8
        || !a5
        || !a6
        || (*(int (__fastcall **)(__int64, GUID *, _QWORD, struct IItemStore *, struct tagITEMKEY *, struct IShellFolder *, struct IPropertyKeyStore **))(*(_QWORD *)a4 + 48LL))(
             a4,
             a2,
             0LL,
             a5,
             a6,
             a8,
             &v23) < 0
        || (*(int (__fastcall **)(struct IPropertyKeyStore *, int *))(*(_QWORD *)v23 + 24LL))(v23, &v21) < 0
        || v21 <= 1 )
      {
        CachedProperty = ItemStore_ExtractProperty(a2, a5, a6, a7, a8, a9, a11);
        (*(void (__fastcall **)(__int64, GUID *, struct tagPROPVARIANT *, _QWORD))(*(_QWORD *)a1 + 88LL))(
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
        CachedProperty = (*(__int64 (__fastcall **)(struct IItemStore *, struct tagITEMKEY *, struct IShellFolder *, _QWORD, GUID *, struct IShellItem2 **))(*(_QWORD *)a5 + 64LL))(
                           a5,
                           a6,
                           a8,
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
          CachedProperty = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, GUID *, struct IPropertyStore **))v20->lpVtbl->GetPropertyStore)(
                             v20,
                             32LL,
                             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                             &v22);
        ((void (__fastcall *)(struct IShellItem2 *))v20->lpVtbl->Release)(v20);
      }
      if ( CachedProperty >= 0 )
      {
        for ( i = 0; i < v21; ++i )
        {
          if ( (*(int (__fastcall **)(struct IPropertyKeyStore *, _QWORD, GUID *))(*(_QWORD *)v23 + 32LL))(
                 v23,
                 (unsigned int)i,
                 &rguid2) >= 0
            && (a2[1].Data1 != (_DWORD)v25 || !IsEqualGUID(a2, &rguid2))
            && (int)ItemStore_GetCachedPropertyWithNoBatching(a1, &rguid2, v15, a5, a6, v22, a8, a9, 0LL, &v26) >= 0 )
          {
            PropVariantClear(&v26);
          }
        }
        CachedProperty = ItemStore_GetCachedPropertyWithNoBatching(a1, a2, v15, a5, a6, v22, a8, a9, 0LL, a11);
      }
      goto LABEL_37;
    }
  }
  return (unsigned int)CachedProperty;
}
