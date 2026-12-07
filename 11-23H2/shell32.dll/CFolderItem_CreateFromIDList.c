/*
 * XREFs of ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z
 * Callers:
 *     ?get_Target@CShortcut@@UEAAJPEAPEAUFolderItem@@@Z
 *     ?InvokeVerbEx@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@0@Z
 *     ?Item@CFolderItems@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z
 *     ?Item@CFolderItemsMultiLevel@@UEAAJUtagVARIANT@@PEAPEAUFolderItem@@@Z
 *     ?Next@CEnumFolderItemsMultiLevel@@UEAAJKPEAUtagVARIANT@@PEAK@Z
 *     ?ParseName@CFolder@@UEAAJPEAGPEAPEAUFolderItem@@@Z
 * Callees:
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z
 *     ?Release@CFolder@@UEAAKXZ
 *     ?SHILClone@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ILFindLastID
 *     ILRemoveLastID
 */

__int64 __fastcall CFolderItem_CreateFromIDList(
        HWND a1,
        const struct _ITEMIDLIST_ABSOLUTE *Src,
        struct FolderItem **a3)
{
  int v6; // ebx
  const struct _ITEMID_CHILD *ID; // rax
  LPITEMIDLIST pidl; // [rsp+50h] [rbp+18h] BYREF
  CFolder *v10; // [rsp+58h] [rbp+20h] BYREF

  *a3 = 0LL;
  v6 = SHILClone(Src, (struct _ITEMIDLIST_RELATIVE **)&pidl);
  if ( v6 >= 0 )
  {
    ILRemoveLastID(pidl);
    v6 = CFolder_Create2(a1, pidl, 0LL, &v10);
    if ( v6 >= 0 )
    {
      ID = (const struct _ITEMID_CHILD *)ILFindLastID((LPCITEMIDLIST)Src);
      v6 = CFolderItem_Create(v10, ID, a3);
      CFolder::Release(v10);
    }
    CoTaskMemFree(pidl);
  }
  return (unsigned int)v6;
}
