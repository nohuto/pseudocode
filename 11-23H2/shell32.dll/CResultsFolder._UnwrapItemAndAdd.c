/*
 * XREFs of ?_UnwrapItemAndAdd@CResultsFolder@@AEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU3@@Z
 * Callers:
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z
 * Callees:
 *     ?_AddFolder@CResultsFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAKPEAUIShellFolder@@@Z
 *     ?_GetUnwrappedItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@PEAPEAU2@@Z
 *     ?AddFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAPEAU2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CResultsFolder::_UnwrapItemAndAdd(
        CResultsFolder *this,
        struct IShellFolder *a2,
        const struct _ITEMID_CHILD *a3,
        struct _ITEMID_CHILD **a4)
{
  int UnwrappedItem; // ebx
  unsigned int v8; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  struct IShellFolder *v10; // [rsp+40h] [rbp-38h] BYREF
  struct _ITEMID_CHILD *v11; // [rsp+48h] [rbp-30h] BYREF

  UnwrappedItem = _GetUnwrappedItem(a2, a3, (struct _ITEMIDLIST_ABSOLUTE **)&pv, &v10, &v11);
  if ( UnwrappedItem >= 0 )
  {
    UnwrappedItem = CResultsFolder::_AddFolder(this, (ITEMIDLIST *)pv, &v8, v10);
    if ( UnwrappedItem >= 0 )
    {
      UnwrappedItem = CResultsFolder::AddFolderItem(
                        (CResultsFolder *)((char *)this + 64),
                        (const ITEMIDLIST *)v11,
                        v8,
                        a4);
    }
    CoTaskMemFree(pv);
    ((void (__fastcall *)(struct IShellFolder *))v10->lpVtbl->Release)(v10);
    CoTaskMemFree(v11);
  }
  return (unsigned int)UnwrappedItem;
}
