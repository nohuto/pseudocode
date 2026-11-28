/*
 * XREFs of ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180435630
 * Callers:
 *     <none>
 * Callees:
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x18006BBB4 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ILCloneFirst @ 0x1800CC6D0 (ILCloneFirst.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateRelatedItem @ 0x180363B00 (SHCreateRelatedItem.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1803DF5B8 (--$GetUInt32@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     ?FlagsFromBindCtx@@YA?AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z @ 0x180431F74 (-FlagsFromBindCtx@@YA-AW4GETPROPERTYSTOREFLAGS@@PEAUIBindCtx@@K@Z.c)
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180432940 (-GetPropertyStorageFromIDList@-$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELA.c)
 *     ?IUnknown_SetFolderEnumMode@@YAJPEAUIUnknown@@W4FOLDER_ENUM_MODE@@@Z @ 0x180433240 (-IUnknown_SetFolderEnumMode@@YAJPEAUIUnknown@@W4FOLDER_ENUM_MODE@@@Z.c)
 *     ?SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z @ 0x180433D80 (-SHCopyPropertyStore@@YAJPEAUIPropertyStore@@0@Z.c)
 *     ?_GetEnumModeForItem@CPublishedItemsFolder@@AEAA?AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180434A08 (-_GetEnumModeForItem@CPublishedItemsFolder@@AEAA-AW4FOLDER_ENUM_MODE@@PEFBU_ITEMIDLIST_RELATIVE@.c)
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x180434F2C (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ @ 0x180435078 (-_IsCurrentUser@CPublishedItemsFolder@@AEAA_NXZ.c)
 *     ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z @ 0x180435380 (-_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z.c)
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A2C20 (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 *     ?_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1805A337C (-_OnGetAttributesOf@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@IPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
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
  struct _ITEMID_CHILD *v12; // r10
  CPublishedItemsFolder *v13; // rcx
  __int64 v14; // r8
  unsigned int EnumModeForItem; // eax
  struct IShellItem *v17; // [rsp+30h] [rbp-61h] BYREF
  struct IShellItem *v18; // [rsp+38h] [rbp-59h] BYREF
  struct _ITEMID_CHILD *v19; // [rsp+40h] [rbp-51h] BYREF
  unsigned int v20; // [rsp+48h] [rbp-49h] BYREF
  void *v21; // [rsp+50h] [rbp-41h] BYREF
  struct IPropertyStore *v22; // [rsp+58h] [rbp-39h] BYREF
  void *ppv[2]; // [rsp+60h] [rbp-31h] BYREF
  PROPERTYKEY prgpunkStores; // [rsp+70h] [rbp-21h] BYREF

  *a5 = 0LL;
  v19 = (struct _ITEMID_CHILD *)ILCloneFirst(pidl);
  if ( v19 )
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
                                        (__int64)pidl,
                                        (__int64)&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                                        &v22);
          if ( PropertyStorageFromIDList >= 0 )
          {
            PropertyStorageFromIDList = SHCopyPropertyStore((struct IPropertyStore *)ppv[0], v22);
            if ( PropertyStorageFromIDList >= 0 )
            {
              PropertyStorageFromIDList = CPublishedItemsFolder::_GetTargetItemForIDList(
                                            this - 6,
                                            v19,
                                            &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                                            &v21);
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
                  if ( (*(int (__fastcall **)(void *, struct IBindCtx *, const GUID *, GUID *, struct IShellItem **))(*(_QWORD *)v21 + 24LL))(
                         v21,
                         a3,
                         &BHID_SFObject,
                         &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
                         &v18) < 0 )
                  {
                    *a5 = 0LL;
                    PropertyStorageFromIDList = (**(__int64 (__fastcall ***)(void *, struct _GUID *, void **))ppv[0])(
                                                  ppv[0],
                                                  a4,
                                                  a5);
                  }
                  else
                  {
                    v17 = v18;
                    if ( v18 )
                      ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->AddRef)(v18);
                    prgpunkStores = PKEY_SFGAOFlags;
                    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(
                                &v17,
                                (__int128 *)&prgpunkStores,
                                (LONG *)&v20) < 0
                      || (int)CLibrariesFolderBase::_OnGetAttributesOf(
                                (CLibrariesFolderBase *)this,
                                0LL,
                                1u,
                                &v19,
                                &v20) < 0
                      || (LOWORD(prgpunkStores.fmtid.Data1) = 19,
                          *(_DWORD *)prgpunkStores.fmtid.Data4 = v20,
                          PropertyStorageFromIDList = (*(__int64 (__fastcall **)(void *, const PROPERTYKEY *, PROPERTYKEY *))(*(_QWORD *)ppv[0] + 48LL))(
                                                        ppv[0],
                                                        &PKEY_SFGAOFlags,
                                                        &prgpunkStores),
                          PropertyStorageFromIDList >= 0) )
                    {
                      *(void **)&prgpunkStores.fmtid.Data1 = ppv[0];
                      *(_QWORD *)prgpunkStores.fmtid.Data4 = v18;
                      PropertyStorageFromIDList = PSCreateMultiplexPropertyStore(
                                                    (IUnknown **)&prgpunkStores,
                                                    2u,
                                                    a4,
                                                    a5);
                    }
                    ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
                    CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore((__int64 *)&v17);
                  }
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 16LL))(v21);
              }
            }
            ((void (__fastcall *)(struct IPropertyStore *))v22->lpVtbl->Release)(v22);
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
                                      (void **)&v18);
        if ( PropertyStorageFromIDList >= 0 )
        {
          if ( IsEqualGUID(a4, &IID_IIdentityName) || IsEqualGUID(a4, &IID_IDelegateItem) )
          {
            PropertyStorageFromIDList = SHCreateRelatedItem(v18, a4, a5);
          }
          else
          {
            PropertyStorageFromIDList = ((__int64 (__fastcall *)(struct IShellItem *, struct IBindCtx *, const GUID *, struct _GUID *, void **))v18->lpVtbl->BindToHandler)(
                                          v18,
                                          a3,
                                          &BHID_SFObject,
                                          a4,
                                          a5);
            if ( PropertyStorageFromIDList >= 0 )
            {
              PropertyStorageFromIDList = CPublishedItemsFolder::_RelocateItem(
                                            (LPCITEMIDLIST *)this - 6,
                                            (struct IUnknown *)*a5,
                                            (const ITEMIDLIST *)v19);
              if ( PropertyStorageFromIDList < 0 )
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a5 + 16LL))(*a5);
                *a5 = 0LL;
              }
              else
              {
                EnumModeForItem = CPublishedItemsFolder::_GetEnumModeForItem(v13, v19, v14);
                IUnknown_SetFolderEnumMode((struct IUnknown *)*a5, EnumModeForItem);
              }
            }
          }
          ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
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
                                    (void **)&v18);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = ((__int64 (__fastcall *)(struct IShellItem *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))v18->lpVtbl->GetDisplayName)(
                                      v18,
                                      v10,
                                      a3,
                                      a4,
                                      a5);
        ((void (__fastcall *)(struct IShellItem *))v18->lpVtbl->Release)(v18);
      }
    }
    v12 = v19;
    goto LABEL_38;
  }
  return (unsigned int)-2147024882;
}
