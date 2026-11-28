/*
 * XREFs of ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18050A824
 * Callers:
 *     ?BindToObject@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B06F0 (-BindToObject@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PE.c)
 *     ?BindToStorage@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B0730 (-BindToStorage@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@P.c)
 *     ?OnBindToObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B2160 (-OnBindToObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIBindCtx@@A.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B4150 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1803B4EE0 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180043528 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateRelatedItemWithParent @ 0x180310300 (SHCreateRelatedItemWithParent.c)
 *     BindCtx_GetMode @ 0x180435C8C (BindCtx_GetMode.c)
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x18050A750 (-_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GU.c)
 *     ?_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknown@@KAEBU_GUID@@PEAPEAX@Z @ 0x18050B664 (-_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknow.c)
 *     BindCtx_GetFileOperation @ 0x18050BC78 (BindCtx_GetFileOperation.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnBindToObject(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        struct IBindCtx *a4,
        struct _GUID *a5,
        void **a6)
{
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // edi
  CLibrariesFolderBase *v17; // rcx
  int TransferMediumItem; // eax
  __int64 v19; // rax
  void *v20; // rcx
  int v21; // eax
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // rax
  struct IUnknown *v25; // rdi
  unsigned int Mode; // eax
  CLibrariesFolderBase *v27; // rcx
  struct IUnknown *v28; // rbx
  unsigned int v29; // eax
  CLibrariesFolderBase *v30; // rcx
  struct IUnknown *v33; // [rsp+40h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-31h] BYREF
  struct IShellFolder *v35[2]; // [rsp+50h] [rbp-29h] BYREF
  __m128i v36; // [rsp+60h] [rbp-19h] BYREF

  *a6 = 0LL;
  if ( !(unsigned int)ILIsChild(a3)
    || !(*(unsigned int (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *))(*(_QWORD *)this + 168LL))(
          this,
          a2) )
  {
    if ( a2 )
      return ((unsigned int (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))a2->lpVtbl->BindToObject)(
               a2,
               a3,
               a4,
               a5,
               a6);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))(*(_QWORD *)this + 136LL))(
                             this,
                             a3,
                             a4,
                             a5,
                             a6);
  }
  v10 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IStream.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IStream.Data1 )
    v10 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IStream.Data4;
  if ( !v10 )
    return (unsigned int)-2147467259;
  v11 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_ILocationDescription.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_ILocationDescription.Data1 )
    v11 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_ILocationDescription.Data4;
  if ( !v11 )
    return (unsigned int)-2147467259;
  v12 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IIdentityName.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IIdentityName.Data1 )
    v12 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IIdentityName.Data4;
  if ( !v12 )
    goto LABEL_52;
  v13 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IDelegateItem.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IDelegateItem.Data1 )
    v13 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IDelegateItem.Data4;
  if ( !v13 )
    goto LABEL_52;
  v14 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IInterruptItem.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IInterruptItem.Data1 )
    v14 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IInterruptItem.Data4;
  if ( !v14 )
  {
LABEL_52:
    if ( a2 )
    {
      v16 = SHGetKnownFolderItem(
              &FOLDERID_Libraries,
              KF_FLAG_NO_ALIAS,
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &pv);
      if ( v16 < 0 )
        return (unsigned int)v16;
      v16 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const GUID *, GUID *, struct IShellFolder **))(*(_QWORD *)pv + 24LL))(
              pv,
              0LL,
              &BHID_SFObject,
              &GUID_000214e6_0000_0000_c000_000000000046,
              v35);
      if ( v16 >= 0 )
      {
        v16 = SHCreateRelatedItemWithParent((__int64)v35[0], (const ITEMIDLIST *)a3, a5, a6);
        ((void (__fastcall *)(struct IShellFolder *))v35[0]->lpVtbl->Release)(v35[0]);
      }
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, GUID *, LPVOID *, struct IShellFolder **))(*(_QWORD *)this + 96LL))(
              this,
              a3,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &pv,
              v35);
      if ( v16 < 0 )
        return (unsigned int)v16;
      v16 = SHCreateRelatedItemWithParent((__int64)pv, (const ITEMIDLIST *)v35[0], a5, a6);
      CoTaskMemFree(v35[0]);
    }
    v20 = pv;
    goto LABEL_57;
  }
  v15 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_ITransferMediumItem.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_ITransferMediumItem.Data1 )
    v15 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_ITransferMediumItem.Data4;
  if ( !v15 )
  {
    v16 = -2147467263;
    if ( (unsigned int)BindCtx_GetFileOperation(a4) != 3 )
    {
      v16 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, GUID *, struct IUnknown **))(*(_QWORD *)this + 88LL))(
              this,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &v33);
      if ( v16 >= 0 )
      {
        TransferMediumItem = CLibrariesFolderBase::_GetTransferMediumItem(
                               v17,
                               (struct IShellFolder *)v33,
                               (const ITEMIDLIST *)a3,
                               a5,
                               a6);
LABEL_29:
        v20 = v33;
        v16 = TransferMediumItem;
LABEL_57:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v20 + 16LL))(v20);
        return (unsigned int)v16;
      }
    }
    return (unsigned int)v16;
  }
  v19 = *(_QWORD *)&a5->Data1 - *(_QWORD *)&IID_IDisplayItem.Data1;
  if ( *(_QWORD *)&a5->Data1 == *(_QWORD *)&IID_IDisplayItem.Data1 )
    v19 = *(_QWORD *)a5->Data4 - *(_QWORD *)IID_IDisplayItem.Data4;
  if ( v19 )
  {
    v36.m128i_i32[0] = 16;
    *(__int64 *)((char *)v36.m128i_i64 + 4) = 0LL;
    v36.m128i_i32[3] = 0;
    if ( a4 )
    {
      ((void (__fastcall *)(struct IBindCtx *, __m128i *))a4->lpVtbl->GetBindOptions)(a4, &v36);
      *(__m128i *)v35 = v36;
      v21 = _mm_cvtsi128_si32(_mm_srli_si128(v36, 4));
      if ( v36.m128i_i32[1] == 2 )
        v21 = 0;
      HIDWORD(v35[0]) = v21;
      ((void (__fastcall *)(struct IBindCtx *, struct IShellFolder **))a4->lpVtbl->SetBindOptions)(a4, v35);
    }
    if ( a2 )
      v22 = ((__int64 (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))a2->lpVtbl->BindToObject)(
              a2,
              a3,
              a4,
              a5,
              a6);
    else
      v22 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))(*(_QWORD *)this + 136LL))(
              this,
              a3,
              a4,
              a5,
              a6);
    v16 = v22;
    if ( v22 < 0 )
      goto LABEL_48;
    v23 = *(_QWORD *)&IID_IPropertyStore.Data1 - *(_QWORD *)&a5->Data1;
    if ( *(_QWORD *)&IID_IPropertyStore.Data1 == *(_QWORD *)&a5->Data1 )
      v23 = *(_QWORD *)IID_IPropertyStore.Data4 - *(_QWORD *)a5->Data4;
    if ( v23 )
    {
      v24 = *(_QWORD *)&IID_IPropertyStoreFactory.Data1 - *(_QWORD *)&a5->Data1;
      if ( *(_QWORD *)&IID_IPropertyStoreFactory.Data1 == *(_QWORD *)&a5->Data1 )
        v24 = *(_QWORD *)IID_IPropertyStoreFactory.Data4 - *(_QWORD *)a5->Data4;
      if ( v24 )
        goto LABEL_48;
    }
    v25 = (struct IUnknown *)*a6;
    v33 = (struct IUnknown *)*a6;
    *a6 = 0LL;
    if ( a2 )
    {
      Mode = BindCtx_GetMode((__int64)a4);
      v16 = CLibrariesFolderBase::_WrapPropertyStore(v27, a2, a3, v25, Mode, a5, a6);
    }
    else
    {
      v16 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, GUID *, struct IShellFolder **, LPVOID *))(*(_QWORD *)this + 96LL))(
              this,
              a3,
              &GUID_000214e6_0000_0000_c000_000000000046,
              v35,
              &pv);
      if ( v16 >= 0 )
      {
        v29 = BindCtx_GetMode((__int64)a4);
        v28 = v33;
        v16 = CLibrariesFolderBase::_WrapPropertyStore(v30, v35[0], (const struct _ITEMID_CHILD *)pv, v33, v29, a5, a6);
        CoTaskMemFree(pv);
        ((void (__fastcall *)(struct IShellFolder *))v35[0]->lpVtbl->Release)(v35[0]);
        goto LABEL_47;
      }
    }
    v28 = v33;
LABEL_47:
    ((void (__fastcall *)(struct IUnknown *))v28->lpVtbl->Release)(v28);
LABEL_48:
    if ( a4 )
      ((void (__fastcall *)(struct IBindCtx *, __m128i *))a4->lpVtbl->SetBindOptions)(a4, &v36);
    return (unsigned int)v16;
  }
  v16 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, GUID *, struct IUnknown **))(*(_QWORD *)this + 88LL))(
          this,
          &GUID_000214e6_0000_0000_c000_000000000046,
          &v33);
  if ( v16 >= 0 )
  {
    TransferMediumItem = SHCreateRelatedItemWithParent((__int64)v33, (const ITEMIDLIST *)a3, a5, a6);
    goto LABEL_29;
  }
  return (unsigned int)v16;
}
