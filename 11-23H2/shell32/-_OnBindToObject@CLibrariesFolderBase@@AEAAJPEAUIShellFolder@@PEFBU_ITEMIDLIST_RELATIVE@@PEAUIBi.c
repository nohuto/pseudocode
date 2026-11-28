/*
 * XREFs of ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A2340
 * Callers:
 *     ?BindToObject@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1804313D0 (-BindToObject@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PE.c)
 *     ?BindToStorage@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180431410 (-BindToStorage@CPublishedItemsFolder@@UEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@P.c)
 *     ?OnBindToObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180432E40 (-OnBindToObject@CLibrariesFolderBase@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIBindCtx@@A.c)
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180434E10 (-v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@.c)
 *     ?v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x180435B00 (-v_ParseDisplayName@CPublishedItemsFolder@@EEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 * Callees:
 *     ?ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x180026AE8 (-ILIsChild@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     SHCreateRelatedItemWithParent @ 0x180363430 (SHCreateRelatedItemWithParent.c)
 *     BindCtx_GetMode @ 0x1804BC25C (BindCtx_GetMode.c)
 *     ?_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A226C (-_GetTransferMediumItem@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@AEBU_GU.c)
 *     ?_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknown@@KAEBU_GUID@@PEAPEAX@Z @ 0x1805A3104 (-_WrapPropertyStore@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAUIUnknow.c)
 *     BindCtx_GetFileOperation @ 0x1805A3708 (BindCtx_GetFileOperation.c)
 */

__int64 __fastcall CLibrariesFolderBase::_OnBindToObject(
        CLibrariesFolderBase *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_RELATIVE *a3,
        struct IBindCtx *a4,
        struct _GUID *rguid1,
        void **a6)
{
  HRESULT v10; // ebx
  CLibrariesFolderBase *v11; // rcx
  HRESULT TransferMediumItem; // eax
  void *v13; // rcx
  int v14; // eax
  int v15; // eax
  void *v16; // r8
  struct IUnknown *v17; // rbx
  unsigned int Mode; // eax
  CLibrariesFolderBase *v19; // rcx
  IShellFolder *v20; // rdi
  unsigned int v21; // eax
  CLibrariesFolderBase *v22; // rcx
  IShellFolder *psfParent; // [rsp+40h] [rbp-39h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-31h] BYREF
  LPCITEMIDLIST pidl[2]; // [rsp+50h] [rbp-29h] BYREF
  __m128i v28; // [rsp+60h] [rbp-19h] BYREF

  *a6 = 0LL;
  if ( !(unsigned int)ILIsChild(a3)
    || !(*(unsigned int (__fastcall **)(CLibrariesFolderBase *, struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *))(*(_QWORD *)this + 168LL))(
          this,
          a2,
          a3) )
  {
    if ( a2 )
      return ((unsigned int (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))a2->lpVtbl->BindToObject)(
               a2,
               a3,
               a4,
               rguid1,
               a6);
    else
      return (unsigned int)(*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))(*(_QWORD *)this + 136LL))(
                             this,
                             a3,
                             a4,
                             rguid1,
                             a6);
  }
  if ( IsEqualGUID(rguid1, &IID_IStream) || IsEqualGUID(rguid1, &IID_ILocationDescription) )
    return (unsigned int)-2147467259;
  if ( IsEqualGUID(rguid1, &IID_IIdentityName)
    || IsEqualGUID(rguid1, &IID_IDelegateItem)
    || IsEqualGUID(rguid1, &IID_IInterruptItem) )
  {
    if ( a2 )
    {
      v10 = SHGetKnownFolderItem(
              &FOLDERID_Libraries,
              KF_FLAG_NO_ALIAS,
              0LL,
              &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
              &pv);
      if ( v10 < 0 )
        return (unsigned int)v10;
      v10 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, const GUID *, GUID *, LPCITEMIDLIST *))(*(_QWORD *)pv + 24LL))(
              pv,
              0LL,
              &BHID_SFObject,
              &GUID_000214e6_0000_0000_c000_000000000046,
              pidl);
      if ( v10 >= 0 )
      {
        v10 = SHCreateRelatedItemWithParent((IShellFolder *)pidl[0], (LPCITEMIDLIST)a3, rguid1, a6);
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)pidl[0] + 16LL))(pidl[0]);
      }
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, GUID *, LPVOID *, LPCITEMIDLIST *))(*(_QWORD *)this + 96LL))(
              this,
              a3,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &pv,
              pidl);
      if ( v10 < 0 )
        return (unsigned int)v10;
      v10 = SHCreateRelatedItemWithParent((IShellFolder *)pv, pidl[0], rguid1, a6);
      CoTaskMemFree((LPVOID)pidl[0]);
    }
    v13 = pv;
    goto LABEL_39;
  }
  if ( IsEqualGUID(rguid1, &IID_ITransferMediumItem) )
  {
    v10 = -2147467263;
    if ( (unsigned int)BindCtx_GetFileOperation(a4) != 3 )
    {
      v10 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, GUID *, IShellFolder **))(*(_QWORD *)this + 88LL))(
              this,
              &GUID_000214e6_0000_0000_c000_000000000046,
              &psfParent);
      if ( v10 >= 0 )
      {
        TransferMediumItem = CLibrariesFolderBase::_GetTransferMediumItem(
                               v11,
                               psfParent,
                               (const ITEMIDLIST *)a3,
                               rguid1,
                               a6);
LABEL_15:
        v13 = psfParent;
        v10 = TransferMediumItem;
LABEL_39:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
        return (unsigned int)v10;
      }
    }
    return (unsigned int)v10;
  }
  if ( !IsEqualGUID(rguid1, &IID_IDisplayItem) )
  {
    v28.m128i_i32[0] = 16;
    *(__int64 *)((char *)v28.m128i_i64 + 4) = 0LL;
    v28.m128i_i32[3] = 0;
    if ( a4 )
    {
      ((void (__fastcall *)(struct IBindCtx *, __m128i *))a4->lpVtbl->GetBindOptions)(a4, &v28);
      *(__m128i *)pidl = v28;
      v14 = _mm_cvtsi128_si32(_mm_srli_si128(v28, 4));
      if ( v28.m128i_i32[1] == 2 )
        v14 = 0;
      HIDWORD(pidl[0]) = v14;
      ((void (__fastcall *)(struct IBindCtx *, LPCITEMIDLIST *))a4->lpVtbl->SetBindOptions)(a4, pidl);
    }
    if ( a2 )
      v15 = ((__int64 (__fastcall *)(struct IShellFolder *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))a2->lpVtbl->BindToObject)(
              a2,
              a3,
              a4,
              rguid1,
              a6);
    else
      v15 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, struct IBindCtx *, struct _GUID *, void **))(*(_QWORD *)this + 136LL))(
              this,
              a3,
              a4,
              rguid1,
              a6);
    v16 = 0LL;
    v10 = v15;
    if ( v15 < 0 || !IsEqualGUID(&IID_IPropertyStore, rguid1) && !IsEqualGUID(&IID_IPropertyStoreFactory, rguid1) )
      goto LABEL_30;
    v17 = (struct IUnknown *)*a6;
    psfParent = (IShellFolder *)*a6;
    *a6 = v16;
    if ( a2 )
    {
      Mode = BindCtx_GetMode((__int64)a4);
      v10 = CLibrariesFolderBase::_WrapPropertyStore(v19, a2, a3, v17, Mode, rguid1, a6);
    }
    else
    {
      v10 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, const struct _ITEMIDLIST_RELATIVE *, GUID *, LPCITEMIDLIST *, LPVOID *))(*(_QWORD *)this + 96LL))(
              this,
              a3,
              &GUID_000214e6_0000_0000_c000_000000000046,
              pidl,
              &pv);
      if ( v10 >= 0 )
      {
        v21 = BindCtx_GetMode((__int64)a4);
        v20 = psfParent;
        v10 = CLibrariesFolderBase::_WrapPropertyStore(
                v22,
                (struct IShellFolder *)pidl[0],
                (const struct _ITEMID_CHILD *)pv,
                (struct IUnknown *)psfParent,
                v21,
                rguid1,
                a6);
        CoTaskMemFree(pv);
        (*(void (__fastcall **)(LPCITEMIDLIST))(*(_QWORD *)pidl[0] + 16LL))(pidl[0]);
        goto LABEL_29;
      }
    }
    v20 = psfParent;
LABEL_29:
    ((void (__fastcall *)(IShellFolder *))v20->lpVtbl->Release)(v20);
LABEL_30:
    if ( a4 )
      ((void (__fastcall *)(struct IBindCtx *, __m128i *, void *))a4->lpVtbl->SetBindOptions)(a4, &v28, v16);
    return (unsigned int)v10;
  }
  v10 = (*(__int64 (__fastcall **)(CLibrariesFolderBase *, GUID *, IShellFolder **))(*(_QWORD *)this + 88LL))(
          this,
          &GUID_000214e6_0000_0000_c000_000000000046,
          &psfParent);
  if ( v10 >= 0 )
  {
    TransferMediumItem = SHCreateRelatedItemWithParent(psfParent, (LPCITEMIDLIST)a3, rguid1, a6);
    goto LABEL_15;
  }
  return (unsigned int)v10;
}
