/*
 * XREFs of ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B4150
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18003BB18 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ILCloneFirst @ 0x1800D57C0 (ILCloneFirst.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateRelatedItem @ 0x180310200 (SHCreateRelatedItem.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x180358138 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?FlagsFromBindCtx@@YA?AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z @ 0x1803B0A74 (-FlagsFromBindCtx@@YA-AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B1440 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELA.c)
 *     ?IUnknown_SetFolderEnumMode@@YAJPEAUIUnknown@@W4FOLDER_ENUM_MODE@@@Z @ 0x1803B1D40 (-IUnknown_SetFolderEnumMode@@YAJPEAUIUnknown@@W4FOLDER_ENUM_MODE@@@Z.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x1803B2890 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1803B3524 (-_GetEnumModeForItem@CPublishedItemsFolder@@AEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B3A48 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x1803B3B94 (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 *     ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z @ 0x1803B3E9C (-_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18050A824 (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18050AFD4 (-_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPublishedItemsFolder::v_BindToObject(
        CPublishedItemsFolder *this,
        LPCITEMIDLIST pidl,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  struct _ITEMID_CHILD *v9; // rax
  int TargetItemForIDList; // ebx
  _WORD *v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  CPublishedItemsFolder *v16; // rcx
  __int64 v17; // r8
  unsigned int EnumModeForItem; // eax
  struct IShellItem *v20; // [rsp+30h] [rbp-61h] BYREF
  struct IShellItem *v21; // [rsp+38h] [rbp-59h] BYREF
  struct _ITEMID_CHILD *v22; // [rsp+40h] [rbp-51h] BYREF
  unsigned int v23; // [rsp+48h] [rbp-49h] BYREF
  void *v24; // [rsp+50h] [rbp-41h] BYREF
  struct IPropertyStore *v25; // [rsp+58h] [rbp-39h] BYREF
  void *ppv[2]; // [rsp+60h] [rbp-31h] BYREF
  PROPERTYKEY prgpunkStores; // [rsp+70h] [rbp-21h] BYREF

  *a5 = 0LL;
  v9 = (struct _ITEMID_CHILD *)ILCloneFirst(pidl);
  v22 = v9;
  if ( v9 )
  {
    v11 = (USHORT *)((char *)&pidl->mkid.cb + pidl->mkid.cb);
    if ( v11 && *v11 )
    {
      TargetItemForIDList = CLibrariesFolderBase::_OnBindToObject(
                              this,
                              0LL,
                              v9,
                              0LL,
                              &GUID_000214e6_0000_0000_c000_000000000046,
                              (void **)&v21);
      if ( TargetItemForIDList >= 0 )
      {
        TargetItemForIDList = ((__int64 (__fastcall *)(struct IShellItem *, _WORD *, struct IBindCtx *, struct _GUID *, void **))v21->lpVtbl->GetDisplayName)(
                                v21,
                                v11,
                                a3,
                                a4,
                                a5);
        ((void (__fastcall *)(struct IShellItem *))v21->lpVtbl->Release)(v21);
      }
    }
    else
    {
      v12 = *(_QWORD *)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data1 - *(_QWORD *)&a4->Data1;
      if ( *(_QWORD *)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data1 == *(_QWORD *)&a4->Data1 )
        v12 = *(_QWORD *)GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99.Data4 - *(_QWORD *)a4->Data4;
      if ( v12 )
      {
        v13 = *(_QWORD *)&IID_IPropertyStoreFactory.Data1 - *(_QWORD *)&a4->Data1;
        if ( *(_QWORD *)&IID_IPropertyStoreFactory.Data1 == *(_QWORD *)&a4->Data1 )
          v13 = *(_QWORD *)IID_IPropertyStoreFactory.Data4 - *(_QWORD *)a4->Data4;
        if ( !v13 )
        {
          TargetItemForIDList = -2147467259;
LABEL_47:
          CoTaskMemFree(v9);
          return (unsigned int)TargetItemForIDList;
        }
        TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                (const struct _ITEMIDLIST_RELATIVE **)this - 6,
                                v9,
                                &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                (void **)&v21);
        if ( TargetItemForIDList >= 0 )
        {
          v14 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
          if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
            v14 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
          if ( !v14 )
            goto LABEL_44;
          v15 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IDelegateItem.Data1;
          if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IDelegateItem.Data1 )
            v15 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IDelegateItem.Data4;
          if ( v15 )
          {
            TargetItemForIDList = ((__int64 (__fastcall *)(struct IShellItem *, struct IBindCtx *, const GUID *, struct _GUID *, void **))v21->lpVtbl->BindToHandler)(
                                    v21,
                                    a3,
                                    &BHID_SFObject,
                                    a4,
                                    a5);
            if ( TargetItemForIDList >= 0 )
            {
              TargetItemForIDList = CPublishedItemsFolder::_RelocateItem(
                                      (LPCITEMIDLIST *)this - 6,
                                      (struct IUnknown *)*a5,
                                      (const ITEMIDLIST *)v22);
              if ( TargetItemForIDList < 0 )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 16LL))(*a5);
                *a5 = 0LL;
              }
              else
              {
                EnumModeForItem = CPublishedItemsFolder::_GetEnumModeForItem(v16, v22, v17);
                IUnknown_SetFolderEnumMode((struct IUnknown *)*a5, EnumModeForItem);
              }
            }
          }
          else
          {
LABEL_44:
            TargetItemForIDList = SHCreateRelatedItem(v21, a4, a5);
          }
          ((void (__fastcall *)(struct IShellItem *))v21->lpVtbl->Release)(v21);
        }
      }
      else
      {
        ppv[0] = 0LL;
        TargetItemForIDList = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
        if ( TargetItemForIDList >= 0 )
        {
          TargetItemForIDList = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList(
                                  (__int64)pidl,
                                  (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                  &v25);
          if ( TargetItemForIDList >= 0 )
          {
            TargetItemForIDList = SHCopyPropertyStore((struct IPropertyStore *)ppv[0], v25);
            if ( TargetItemForIDList >= 0 )
            {
              TargetItemForIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                      (const struct _ITEMIDLIST_RELATIVE **)this - 6,
                                      v22,
                                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      &v24);
              if ( TargetItemForIDList >= 0 )
              {
                if ( (FlagsFromBindCtx(a3) & 8) != 0
                  || !CPublishedItemsFolder::_IsCurrentUser((CPublishedItemsFolder *)((char *)this - 48))
                  || (LOWORD(prgpunkStores.fmtid.Data1) = 19,
                      *(_DWORD *)prgpunkStores.fmtid.Data4 = 1,
                      TargetItemForIDList = (*(__int64 (__fastcall **)(void *, __int64 *, PROPERTYKEY *))(*(_QWORD *)ppv[0] + 48LL))(
                                              ppv[0],
                                              &PKEY_HomeGroupSharingStatus,
                                              &prgpunkStores),
                      TargetItemForIDList >= 0) )
                {
                  if ( (*(int (__fastcall **)(void *, struct IBindCtx *, const GUID *, GUID *, struct IShellItem **))(*(_QWORD *)v24 + 24LL))(
                         v24,
                         a3,
                         &BHID_SFObject,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         &v21) < 0 )
                  {
                    *a5 = 0LL;
                    TargetItemForIDList = (**(__int64 (__fastcall ***)(void *, struct _GUID *, void **))ppv[0])(
                                            ppv[0],
                                            a4,
                                            a5);
                  }
                  else
                  {
                    v20 = v21;
                    if ( v21 )
                      ((void (__fastcall *)(struct IShellItem *))v21->lpVtbl->AddRef)(v21);
                    prgpunkStores = PKEY_SFGAOFlags;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                &v20,
                                (__int128 *)&prgpunkStores,
                                (LONG *)&v23) < 0
                      || (int)CLibrariesFolderBase::_OnGetAttributesOf(this, 0LL, 1u, &v22, &v23) < 0
                      || (LOWORD(prgpunkStores.fmtid.Data1) = 19,
                          *(_DWORD *)prgpunkStores.fmtid.Data4 = v23,
                          TargetItemForIDList = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPERTYKEY *))(*(_QWORD *)ppv[0] + 48LL))(
                                                  ppv[0],
                                                  &PKEY_SFGAOFlags,
                                                  &prgpunkStores),
                          TargetItemForIDList >= 0) )
                    {
                      *(void **)&prgpunkStores.fmtid.Data1 = ppv[0];
                      *(_QWORD *)prgpunkStores.fmtid.Data4 = v21;
                      TargetItemForIDList = PSCreateMultiplexPropertyStore((IUnknown **)&prgpunkStores, 2u, a4, a5);
                    }
                    ((void (__fastcall *)(struct IShellItem *))v21->lpVtbl->Release)(v21);
                    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v20);
                  }
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
              }
            }
            ((void (__fastcall *)(struct IPropertyStore *))v25->lpVtbl->Release)(v25);
          }
        }
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)ppv);
      }
    }
    v9 = v22;
    goto LABEL_47;
  }
  return (unsigned int)-2147024882;
}
