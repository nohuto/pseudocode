/*
 * XREFs of ?_GetItemFromPropStore@CPublishedItemsFolder@@AEAAJPEAUINamedPropertyStore@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B36C8
 * Callers:
 *     ?_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPEAX@Z @ 0x1803B3A48 (-_GetTargetItemForIDList@CPublishedItemsFolder@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@PEAPE.c)
 *     ?_ItemHasNavigationEnum@CPublishedItemsFolder@@AEAAHPEAUIPropertyStore@@@Z @ 0x1803B3D2C (-_ItemHasNavigationEnum@CPublishedItemsFolder@@AEAAHPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CPublishedItemsFolder::_GetItemFromPropStore(
        CPublishedItemsFolder *this,
        struct INamedPropertyStore *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT v5; // ebx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  IStream *pstm; // [rsp+38h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+40h] [rbp-28h] BYREF

  v5 = ((__int64 (__fastcall *)(struct INamedPropertyStore *, const wchar_t *, PROPVARIANT *))a2->lpVtbl->GetNamedValue)(
         a2,
         L"PubItemFolder.ShellItem",
         &pvar);
  if ( v5 >= 0 )
  {
    v5 = PropVariantToStreamObjectAsBlob(&pvar, &GUID_0000000c_0000_0000_c000_000000000046, &pstm);
    if ( v5 >= 0 )
    {
      IStream_Reset(pstm);
      v5 = SHCoCreateInstance(0LL, &CLSID_ShellItem, 0LL, &GUID_00000109_0000_0000_c000_000000000046, &ppv);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppv + 40LL))(ppv, pstm);
        if ( v5 >= 0 )
          v5 = (**(__int64 (__fastcall ***)(void *, GUID *, void **))ppv)(
                 ppv,
                 &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                 a4);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      ((void (__fastcall *)(IStream *))pstm->lpVtbl->Release)(pstm);
    }
    PropVariantClear(&pvar);
  }
  return (unsigned int)v5;
}
