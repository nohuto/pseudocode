/*
 * XREFs of ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 * Callers:
 *     ?RemoveItem@CResultsFolder@@UEAAJPEAUIShellItem@@@Z
 * Callees:
 *     ?_GetUnwrappedItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU1@PEAPEAU2@@Z
 *     ?FindFolder@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAK@Z
 *     ?RemoveFolderItem@CResultsFolder@@UEAAJPEFBU_ITEMID_CHILD@@K@Z
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILFindLastID
 *     SHBindToFolderIDListParentEx
 */

__int64 __fastcall CResultsFolder::RemoveIDList(CResultsFolder *this, const ITEMIDLIST *a2)
{
  int Folder; // ebx
  const ITEMIDLIST *ID; // rax
  unsigned int v7; // [rsp+30h] [rbp-40h] BYREF
  LPCITEMIDLIST ppidlLast; // [rsp+38h] [rbp-38h] BYREF
  struct _ITEMIDLIST_RELATIVE *v9; // [rsp+40h] [rbp-30h] BYREF
  struct IShellFolder *ppv; // [rsp+48h] [rbp-28h] BYREF
  struct _ITEMIDLIST_ABSOLUTE *v11; // [rsp+50h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-18h] BYREF
  __int64 v13; // [rsp+60h] [rbp-10h] BYREF

  Folder = SHILCloneParent(a2, &v9);
  if ( Folder >= 0 )
  {
    Folder = CResultsFolder::FindFolder(this, (const ITEMIDLIST *)v9, &v7);
    if ( Folder < 0 )
    {
      if ( SHBindToFolderIDListParentEx(
             0LL,
             a2,
             0LL,
             &GUID_000214e6_0000_0000_c000_000000000046,
             (void **)&ppv,
             &ppidlLast) >= 0 )
      {
        if ( ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))ppv->lpVtbl->QueryInterface)(
               ppv,
               &GUID_96e5ae6d_6ae1_4b1c_900c_c6480eaa8828,
               &v13) >= 0 )
        {
          Folder = _GetUnwrappedItem(
                     ppv,
                     (const struct _ITEMID_CHILD *)ppidlLast,
                     &v11,
                     0LL,
                     (struct _ITEMID_CHILD **)&pv);
          if ( Folder >= 0 )
          {
            Folder = CResultsFolder::FindFolder(this, (const ITEMIDLIST *)v11, &v7);
            if ( Folder >= 0 )
            {
              Folder = CResultsFolder::RemoveFolderItem(this, ppidlLast, v7);
            }
            CoTaskMemFree(pv);
            CoTaskMemFree(v11);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
        }
        ((void (__fastcall *)(struct IShellFolder *))ppv->lpVtbl->Release)(ppv);
      }
    }
    else
    {
      ID = ILFindLastID(a2);
      Folder = CResultsFolder::RemoveFolderItem(this, ID, v7);
    }
    CoTaskMemFree(v9);
  }
  return (unsigned int)Folder;
}
