/*
 * XREFs of ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?v_BindToObject@CPublishedItemsFolder@@EEAAJPEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?RelocateFolder@@YAJPEAUIUnknown@@PEAUIShellItem@@PEAUIBindCtx@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHCreateItemWithParent
 */

__int64 __fastcall CPublishedItemsFolder::_RelocateItem(LPCITEMIDLIST *this, struct IUnknown *a2, const ITEMIDLIST *a3)
{
  int v4; // ebx
  struct IShellItem *ppvItem; // [rsp+30h] [rbp-18h] BYREF

  v4 = SHCreateItemWithParent(this[23], 0LL, a3, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, (void **)&ppvItem);
  if ( v4 >= 0 )
  {
    v4 = RelocateFolder(a2, (IUnknown *)ppvItem, 0LL);
    ((void (__fastcall *)(struct IShellItem *))ppvItem->lpVtbl->Release)(ppvItem);
  }
  return (unsigned int)v4;
}
