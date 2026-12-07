/*
 * XREFs of ?ReparseRelativeIDListAndCreateItem@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@0W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?ReparseRelativeIDListFromFolder@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellItem@@W4ReparseRelativeIdListFlags@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     SHBindToFolderIDListParentEx
 *     SHCreateItemWithParent
 */

__int64 __fastcall ReparseRelativeIDListAndCreateItem(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, IUnknown **),
        _WORD *a2,
        IShellFolder *a3,
        char a4,
        __int64 a5,
        void **ppvItem)
{
  int v7; // ebx
  LPCITEMIDLIST pidl; // [rsp+40h] [rbp-38h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+48h] [rbp-30h] BYREF
  IShellFolder *psfParent; // [rsp+50h] [rbp-28h] BYREF

  *ppvItem = 0LL;
  v7 = ReparseRelativeIDListInternal(a1, a2, (__int64)a3, a3, a4, 0LL, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v7 >= 0 )
  {
    v7 = SHBindToFolderIDListParentEx(
           a3,
           pidl,
           0LL,
           &GUID_000214e6_0000_0000_c000_000000000046,
           (void **)&psfParent,
           &ppidlLast);
    if ( v7 >= 0 )
    {
      v7 = SHCreateItemWithParent(0LL, psfParent, ppidlLast, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, ppvItem);
      ((void (__fastcall *)(IShellFolder *))psfParent->lpVtbl->Release)(psfParent);
    }
    CoTaskMemFree((LPVOID)pidl);
  }
  return (unsigned int)v7;
}
