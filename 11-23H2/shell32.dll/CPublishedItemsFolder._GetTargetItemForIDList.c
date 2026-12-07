/*
 * XREFs of ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_GetAttributes@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@KPEAK@Z
 *     ?_GetPropertyForItem@CPublishedItemsFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?CompareIDs@CPublishedItemsFolder@@UEAAJ_JPEFBU_ITEMIDLIST_RELATIVE@@1@Z
 *     ?GetThumbnailHandler@CPublishedItemsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 *     ?v_GetDetailsEx@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z
 *     ?v_GetDisplayNameOf@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 *     ?v_GetTargetParentAndItem@CPublishedItemsFolder@@EEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAXPEAPEAU2@@Z
 *     ?v_GetTransfer@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?v_GetUIObjectOf@CPublishedItemsFolder@@EEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ?_GetItemFromPropStore@CPublishedItemsFolder@@AEAAJPEAUINamedPropertyStore@@AEBU_GUID@@PEAPEAX@Z
 *     ?_IsValid@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?GetPropertyStorageFromIDList@?$CItemIDFactory@UPUBITEMID@@$0BJHGAIAC@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memcmp_0
 *     Pidl_Set
 */

__int64 __fastcall CPublishedItemsFolder::_GetTargetItemForIDList(
        const struct _ITEMIDLIST_RELATIVE **this,
        ITEMIDLIST *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int16 *v8; // rax
  int PropertyStorageFromIDList; // ebx
  void **v10; // rdi
  unsigned int v11; // ebp
  unsigned int *v12; // rdx
  struct _ITEMID_CHILD **v13; // rbp
  CPublishedItemsFolder *v14; // rcx
  const struct _GUID *v15; // r8
  struct INamedPropertyStore *v17; // [rsp+20h] [rbp-48h] BYREF

  v8 = CItemIDFactory<PUBITEMID,427165698>::_IsValid(&a2->mkid.cb);
  if ( (-(__int64)(v8 != 0LL) & (unsigned __int64)(v8 + 7)) != 0 )
  {
    v10 = (void **)(this + 27);
    if ( this[27] )
    {
      v11 = ILGetSizeAndDepth(this[28], 0LL);
      if ( v11 == (unsigned int)ILGetSizeAndDepth((const struct _ITEMIDLIST_RELATIVE *)a2, v12)
        && !memcmp_0(this[28], a2, v11) )
      {
        return (unsigned int)(**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v10)(*v10, a3, a4);
      }
    }
    SafeRelease<IShellItem>((__int64 *)this + 27);
    v13 = this + 28;
    Pidl_Set((volatile __int64 *)this + 28, 0LL);
    PropertyStorageFromIDList = CItemIDFactory<PUBITEMID,427165698>::GetPropertyStorageFromIDList(
                                  &a2->mkid.cb,
                                  (__int64)&GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                                  &v17);
    if ( PropertyStorageFromIDList >= 0 )
    {
      PropertyStorageFromIDList = CPublishedItemsFolder::_GetItemFromPropStore(v14, v17, v15, v10);
      if ( PropertyStorageFromIDList >= 0 )
      {
        PropertyStorageFromIDList = SHILCloneFirst(a2, v13);
        if ( PropertyStorageFromIDList < 0 )
        {
          SafeRelease<IShellItem>((__int64 *)v10);
        }
      }
      ((void (__fastcall *)(struct INamedPropertyStore *))v17->lpVtbl->Release)(v17);
      if ( PropertyStorageFromIDList >= 0 )
      {
        return (unsigned int)(**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))*v10)(*v10, a3, a4);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)PropertyStorageFromIDList;
}
