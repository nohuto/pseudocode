/*
 * XREFs of ILRemoveLastID
 * Callers:
 *     ?_GetIDList@CheckAndReNavigateToParentTask@@AEAAJPEAUIUnknown@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetPropertyFilterFromIDList@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@AEBU_tagpropertykey@@PEAIPEAPEAUIFilterCondition@@@Z
 *     ?_NavAndSelect@CNavigateAndSelectAsync@@AEAAJPEAUIShellBrowser@@PEAUIShellItem@@@Z
 *     ?_NavigateToColumnFilter@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUIFilterCondition@@W4tagARRANGE_MODE@@H@Z
 *     ?_ParentFolder@CFolder@@AEAAJPEAPEAUFolder@@@Z
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z
 *     ?_UpdateLinkDlg@@YAXPEAULINKPROP_DATA@@@Z
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z
 *     ?CloneChildFilters@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@0PEAPEAU1@@Z
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z
 *     ?GetItemFolder@@YAJPEAVCFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAV1@@Z
 *     ?GetNonFilteredRoot@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@HPEAPEAU1@@Z
 *     ?Initialize@CCopyMoveToMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Initialize@CFolderItem@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?IUnknown_RefreshParent@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?SHGetNameAndFlagsW@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@KPEAGIPEAK@Z
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 *     ?SplitAtMatchedFilter@@YAJPEAUIShellItem@@PEBU_ITEMIDLIST_ABSOLUTE@@IPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@PEAPEAU2@@Z
 *     FindIDListbyFilterFlags
 *     HasAnyFilter
 * Callees:
 *     ILFindLastID
 */

BOOL __stdcall ILRemoveLastID(LPITEMIDLIST pidl)
{
  BOOL v1; // ebx

  v1 = 0;
  if ( !pidl )
  {
    return 0;
  }
  if ( pidl->mkid.cb )
  {
    ILFindLastID(pidl)->mkid.cb = 0;
    return 1;
  }
  return v1;
}
