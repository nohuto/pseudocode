/*
 * XREFs of ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z
 *     ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ
 *     ?FlagsFromBindCtx@@YA?AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?IUnknown_SetFolderEnumMode@@YAJPEAUIUnknown@@W4FOLDER_ENUM_MODE@@@Z
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILCloneFirst
 *     IsEqualGUID
 *     SHCreateRelatedItem
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPublishedItemsFolder::v_BindToObject(
        const struct _ITEMIDLIST_RELATIVE **this,
        LPCITEMIDLIST pidl,
        struct IBindCtx *a3,
        struct _GUID *a4,
        void **a5)
{
  int PropertyStorageFromIDList; // ebx
  const struct _ITEMIDLIST_RELATIVE *v10; // r15
  const struct _ITEMIDLIST_RELATIVE *v11; // r10
  ITEMIDLIST *v12; // r10
  CPublishedItemsFolder *v13; // rcx
  unsigned int EnumModeForItem; // eax
  struct IShellItem *v16; // [rsp+30h] [rbp-61h] BYREF
  struct IShellItem *v17; // [rsp+38h] [rbp-59h] BYREF
  struct _ITEMID_CHILD *v18; // [rsp+40h] [rbp-51h] BYREF
  unsigned int v19; // [rsp+48h] [rbp-49h] BYREF
  void *v20; // [rsp+50h] [rbp-41h] BYREF
  struct IPropertyStore *v21; // [rsp+58h] [rbp-39h] BYREF
  void *ppv[2]; // [rsp+60h] [rbp-31h] BYREF
  PROPERTYKEY prgpunkStores; // [rsp+70h] [rbp-21h] BYREF

  *a5 = 0LL;
  v18 = (struct _ITEMID_CHILD *)ILCloneFirst(pidl);
  if ( v18 )
  {
    v10 = (const struct _ITEMIDLIST_RELATIVE *)((char *)pidl + pidl->mkid.cb);
    if ( (unsigned int)ILIsEmpty(v10) )
    {
      if ( IsEqualGUID(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, a4) )
      {
        ppv[0] = 0LL;
        PropertyStorageFromIDList = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, ppv);
        if ( PropertyStorageFromIDList >= 0 )
        {
          PropertyStorageFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList(
                                        &pidl->mkid.cb,
                                        (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                        &v21);
          if ( PropertyStorageFromIDList >= 0 )
          {
            PropertyStorageFromIDList = SHCopyPropertyStore((struct IPropertyStore *)ppv[0], v21);
            if ( PropertyStorageFromIDList >= 0 )
            {
              PropertyStorageFromIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                            this - 6,
                                            (ITEMIDLIST *)v18,
                                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                            &v20);
              if ( PropertyStorageFromIDList >= 0 )
              {
                if ( (FlagsFromBindCtx(a3) & 8) != 0
                  || !CPublishedItemsFolder::_IsCurrentUser((CPublishedItemsFolder *)(this - 6))
                  || (LOWORD(prgpunkStores.fmtid.Data1) = 19,
                      *(_DWORD *)prgpunkStores.fmtid.Data4 = 1,
                      PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, void *, PROPERTYKEY *))(*(_QWORD *)ppv[0] + 48LL))(
                                                    ppv[0],
                                                    &PKEY_HomeGroupSharingStatus,
                                                    &prgpunkStores),
                      PropertyStorageFromIDList >= 0) )
                {
                  if ( (*(int (__fastcall **)(void *, struct IBindCtx *, const GUID *, GUID *, struct IShellItem **))(*(_QWORD *)v20 + 24LL))(
                         v20,
                         a3,
                         &BHID_SFObject,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         &v17) < 0 )
                  {
                    *a5 = 0LL;
                    PropertyStorageFromIDList = (**(__int64 (__fastcall ***)(void *, struct _GUID *, void **))ppv[0])(
                                                  ppv[0],
                                                  a4,
                                                  a5);
                  }
                  else
                  {
                    v16 = v17;
                    if ( v17 )
                    {
                      ((void (__fastcall *)(struct IShellItem *))v17->lpVtbl->AddRef)(v17);
                    }
                    prgpunkStores = PKEY_SFGAOFlags;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                &v16,
                                (__int128 *)&prgpunkStores,
                                (LONG *)&v19) < 0
                      || (int)CLibrariesFolderBase::_OnGetAttributesOf(
                                (CLibrariesFolderBase *)this,
                                0LL,
                                1u,
                                &v18,
                                &v19) < 0
                      || (LOWORD(prgpunkStores.fmtid.Data1) = 19,
                          *(_DWORD *)prgpunkStores.fmtid.Data4 = v19,
                          PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPERTYKEY *))(*(_QWORD *)ppv[0] + 48LL))(
                                                        ppv[0],
                                                        &PKEY_SFGAOFlags,
                                                        &prgpunkStores),
                          PropertyStorageFromIDList >= 0) )
                    {
                      *(void **)&prgpunkStores.fmtid.Data1 = ppv[0];
                      *(_QWORD *)prgpunkStores.fmtid.Data4 = v17;
                      PropertyStorageFromIDList = PSCreateMultiplexPropertyStore(
                                                    (IUnknown **)&prgpunkStores,
                                                    2u,
                                                    a4,
                                                    a5);
                    }
                    ((void (__fastcall *)(struct IShellItem *))v17->lpVtbl->Release)(v17);
                    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v16);
                  }
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
              }
            }
            ((void (__fastcall *)(struct IPropertyStore *))v21->lpVtbl->Release)(v21);
          }
        }
        CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)ppv);
      }
      else
      {
        if ( IsEqualGUID(&IID_IPropertyStoreFactory, a4) )
        {
          PropertyStorageFromIDList = -2147467259;
LABEL_38:
          CoTaskMemFree(v12);
          return (unsigned int)PropertyStorageFromIDList;
        }
        PropertyStorageFromIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                      this - 6,
                                      v12,
                                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                      (void **)&v17);
        if ( PropertyStorageFromIDList >= 0 )
        {
          if ( IsEqualGUID(a4, &IID_IIdentityName) || IsEqualGUID(a4, &IID_IDelegateItem) )
          {
            PropertyStorageFromIDList = SHCreateRelatedItem(v17, a4, a5);
          }
          else
          {
            PropertyStorageFromIDList = ((__int64 (__fastcall *)(struct IShellItem *, struct IBindCtx *, const GUID *, struct _GUID *, void **))v17->lpVtbl->BindToHandler)(
                                          v17,
                                          a3,
                                          &BHID_SFObject,
                                          a4,
                                          a5);
            if ( PropertyStorageFromIDList >= 0 )
            {
              PropertyStorageFromIDList = CPublishedItemsFolder::_RelocateItem(
                                            (LPCITEMIDLIST *)this - 6,
                                            (struct IUnknown *)*a5,
                                            (const ITEMIDLIST *)v18);
              if ( PropertyStorageFromIDList < 0 )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 16LL))(*a5);
                *a5 = 0LL;
              }
              else
              {
                EnumModeForItem = CPublishedItemsFolder::_GetEnumModeForItem(v13, v18);
                IUnknown_SetFolderEnumMode((struct IUnknown *)*a5, EnumModeForItem);
              }
            }
          }
          ((void (__fastcall *)(struct IShellItem *))v17->lpVtbl->Release)(v17);
        }
      }
    }
    else
    {
      PropertyStorageFromIDList = CLibrariesFolderBase::_OnBindToObject(
                                    (CLibrariesFolderBase *)this,
                                    0LL,
                                    v11,
                                    0LL,
                                    &GUID_000214e6_0000_0000_c000_000000000046,
                                    (void **)&v17);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = ((__int64 (__fastcall *)(struct IShellItem *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))v17->lpVtbl->GetDisplayName)(
                                      v17,
                                      v10,
                                      a3,
                                      a4,
                                      a5);
        ((void (__fastcall *)(struct IShellItem *))v17->lpVtbl->Release)(v17);
      }
    }
    v12 = (ITEMIDLIST *)v18;
    goto LABEL_38;
  }
  return (unsigned int)-2147024882;
}
