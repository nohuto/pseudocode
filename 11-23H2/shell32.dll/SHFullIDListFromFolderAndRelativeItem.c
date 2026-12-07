/*
 * XREFs of SHFullIDListFromFolderAndRelativeItem
 * Callers:
 *     ?_ReparsePidl@CCDBurn@@AEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?AddToBackIconTable@CIconCache@@QEAAJPEBUADDICONSINFO@@PEAH@Z
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z
 *     ?CGetIconTask_CreateInstance@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@_NP6AXPEAX3HH@Z33IPEAPEAUIRunnableTask@@@Z
 *     ?FoundItem@CExplorerBrowser@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 *     ?FoundItem@CFillIDLTreeWalkCB@@UEAAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 *     ?GetCurFolder@CFolderItem@@UEAAJPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?GetIDListAndUserFromPayload@@YAJPEAUIShellFolder@@PEBG11W4TRIBIT@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAG@Z
 *     ?GetUIObjectOf@CAppSuggestedLocationsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 *     SHCreateFilteredIDList
 *     SHGetNavigateTarget
 *     SimpleToRealIDListWithContext
 * Callees:
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     SHGetIDListFromObject
 */

__int64 __fastcall SHFullIDListFromFolderAndRelativeItem(
        IUnknown *a1,
        const ITEMIDLIST *a2,
        struct _ITEMIDLIST_ABSOLUTE **a3)
{
  int v5; // ebx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = SHGetIDListFromObject(a1, &ppidl);
  if ( v5 >= 0 )
  {
    v5 = SHILCombine(ppidl, a2, a3);
    CoTaskMemFree(ppidl);
  }
  return (unsigned int)v5;
}
