/*
 * XREFs of ?ItemStore_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x18040D0D0
 * Callers:
 *     ?ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x18040D594 (-ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4G.c)
 *     ?ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIViewStateInfo@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x18040D708 (-ItemStore_GetProperty@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUI.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAUtagPROPVARIANT@@@Z @ 0x18040CD90 (-ItemStore_ExtractProperty@@YAJAEBU_tagpropertykey@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropert.c)
 *     ?ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAUIItemStore@@PEBUtagITEMKEY@@PEAUIPropertyStore@@PEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x18040D594 (-ItemStore_GetCachedPropertyWithNoBatching@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4G.c)
 *     ?_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x18040E5C0 (-_GetCachedProperty@@YAJPEAUIPropertyStoreCache@@AEBU_tagpropertykey@@W4GIPTYPE@@PEAHPEAUtagPROP.c)
 *     ?_GetPropStoreForKeys@@YAJPEAUIShellItem2@@PEAUIPropertyKeyStore@@PEAPEAUIPropertyStore@@@Z @ 0x18040E690 (-_GetPropStoreForKeys@@YAJPEAUIShellItem2@@PEAUIPropertyKeyStore@@PEAPEAUIPropertyStore@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ItemStore_GetCachedProperty(
        __int64 a1,
        const struct _tagpropertykey *a2,
        __int64 a3,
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
  int v13; // r14d
  __int64 v14; // rax
  unsigned int v15; // r14d
  int i; // ebx
  __int64 v17; // rax
  struct IShellItem2 *v21; // [rsp+78h] [rbp-59h] BYREF
  int v22; // [rsp+80h] [rbp-51h] BYREF
  struct IPropertyStore *v23; // [rsp+88h] [rbp-49h] BYREF
  struct IPropertyKeyStore *v24; // [rsp+90h] [rbp-41h] BYREF
  __int128 v25; // [rsp+98h] [rbp-39h] BYREF
  BYTE *v26; // [rsp+A8h] [rbp-29h]
  PROPVARIANT v27; // [rsp+B0h] [rbp-21h] BYREF

  v22 = a3;
  *(_OWORD *)&a11->vt = 0LL;
  a11->bstrblobVal.pData = 0LL;
  CachedProperty = _GetCachedProperty(a1, a2, a3, &v23, a11);
  v13 = (int)v23;
  if ( (CachedProperty < 0 || (_DWORD)v23) && psfParent && a9 )
  {
    if ( a2->pid != 10 )
      goto LABEL_9;
    v14 = *(_QWORD *)&a2->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
    if ( *(_QWORD *)&a2->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
      v14 = *(_QWORD *)a2->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
    if ( v14 )
    {
LABEL_9:
      if ( ((int (__fastcall *)(IShellFolder *, const ITEMIDLIST *, _QWORD, GUID *, struct IShellItem2 **))psfParent->lpVtbl->BindToObject)(
             psfParent,
             a9,
             0LL,
             &GUID_3017056d_9a91_4e90_937d_746c72abbf4f,
             &v21) >= 0 )
      {
        if ( (int)_GetCachedProperty(v21, a2, (unsigned int)v22, 0LL, &v25) >= 0 )
        {
          CachedProperty = 0;
          v13 = 0;
          (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, __int128 *))(*(_QWORD *)a1 + 48LL))(
            a1,
            a2,
            &v25);
          PropVariantClear(a11);
          *(_OWORD *)&a11->vt = v25;
          a11->bstrblobVal.pData = v26;
        }
        ((void (__fastcall *)(struct IShellItem2 *))v21->lpVtbl->Release)(v21);
      }
    }
  }
  if ( a10 )
    *a10 = v13;
  if ( CachedProperty < 0 )
  {
    v15 = v22;
    if ( v22 != 1 )
    {
      v22 = 0;
      v24 = 0LL;
      if ( !a4
        || !psfParent
        || !a5
        || !a6
        || (*(int (__fastcall **)(__int64, const struct _tagpropertykey *, _QWORD, struct IItemStore *, struct tagITEMKEY *, IShellFolder *, struct IPropertyKeyStore **))(*(_QWORD *)a4 + 48LL))(
             a4,
             a2,
             0LL,
             a5,
             a6,
             psfParent,
             &v24) < 0
        || (*(int (__fastcall **)(struct IPropertyKeyStore *, int *))(*(_QWORD *)v24 + 24LL))(v24, &v22) < 0
        || v22 <= 1 )
      {
        CachedProperty = ItemStore_ExtractProperty(a2, a5, a6, a7, psfParent, a9, a11);
        (*(void (__fastcall **)(__int64, const struct _tagpropertykey *, struct tagPROPVARIANT *, _QWORD))(*(_QWORD *)a1 + 88LL))(
          a1,
          a2,
          a11,
          0LL);
        goto LABEL_43;
      }
      v23 = 0LL;
      if ( a7 )
      {
        CachedProperty = ((__int64 (__fastcall *)(struct IPropertyStore *, GUID *, struct IPropertyStore **))a7->lpVtbl->QueryInterface)(
                           a7,
                           &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                           &v23);
      }
      else
      {
        CachedProperty = (*(__int64 (__fastcall **)(struct IItemStore *, struct tagITEMKEY *, IShellFolder *, _QWORD, GUID *, struct IShellItem2 **))(*(_QWORD *)a5 + 64LL))(
                           a5,
                           a6,
                           psfParent,
                           0LL,
                           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                           &v21);
        if ( CachedProperty < 0 )
        {
LABEL_41:
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v23);
LABEL_43:
          ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v24);
          return (unsigned int)CachedProperty;
        }
        CachedProperty = _GetPropStoreForKeys(v21, v24, &v23);
        if ( CachedProperty < 0 )
          CachedProperty = ((__int64 (__fastcall *)(struct IShellItem2 *, __int64, GUID *, struct IPropertyStore **))v21->lpVtbl->GetPropertyStore)(
                             v21,
                             32LL,
                             &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                             &v23);
        ((void (__fastcall *)(struct IShellItem2 *))v21->lpVtbl->Release)(v21);
      }
      if ( CachedProperty >= 0 )
      {
        for ( i = 0; i < v22; ++i )
        {
          if ( (*(int (__fastcall **)(struct IPropertyKeyStore *, _QWORD, __int128 *))(*(_QWORD *)v24 + 32LL))(
                 v24,
                 (unsigned int)i,
                 &v25) >= 0 )
          {
            if ( a2->pid != (_DWORD)v26 )
              goto LABEL_37;
            v17 = *(_QWORD *)&a2->fmtid.Data1 - v25;
            if ( *(_QWORD *)&a2->fmtid.Data1 == (_QWORD)v25 )
              v17 = *(_QWORD *)a2->fmtid.Data4 - *((_QWORD *)&v25 + 1);
            if ( v17 )
            {
LABEL_37:
              if ( (int)ItemStore_GetCachedPropertyWithNoBatching(a1, &v25, v15, a5, a6, v23, psfParent, a9, 0LL, &v27) >= 0 )
                PropVariantClear(&v27);
            }
          }
        }
        CachedProperty = ItemStore_GetCachedPropertyWithNoBatching(a1, a2, v15, a5, a6, v23, psfParent, a9, 0LL, a11);
      }
      goto LABEL_41;
    }
  }
  return (unsigned int)CachedProperty;
}
