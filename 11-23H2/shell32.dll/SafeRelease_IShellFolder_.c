/*
 * XREFs of ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 * Callers:
 *     ??1CACLIShellFolder@@AEAA@XZ
 *     ??1CCategoryEnum@@EEAA@XZ
 *     ??1CDefView@@EEAA@XZ
 *     ??1CDelegatePropStoreFactory@@AEAA@XZ
 *     ??1CFolder2Shim@@AEAA@XZ
 *     ??1CFolder@@EEAA@XZ
 *     ??1CFolderMenu@@EEAA@XZ
 *     ??1CInfoTip@@AEAA@XZ
 *     ??1CMVQueryEnumString@@EEAA@XZ
 *     ??1CPFDropTarget@@EEAA@XZ
 *     ??1CSFToolbar@@MEAA@XZ
 *     ??1CSplitButton@@UEAA@XZ
 *     ?_BFSFUpdateISHCache@@YAPEFBU_ITEMID_CHILD@@PEAUBFSF@@PEAU_TREEITEM@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_BrowseDlgProc@@YA_JPEAUHWND__@@I_K_J@Z
 *     ?_ClearTargetFolder@CFolderShortcut@@AEAAXXZ
 *     ?_CreateChildIdArray@CItemThumbnail@@AEAAJPEAUIShellItemArray@@IPEAV?$CDSA@UCHILDID_AND_ITEM@CItemThumbnail@@@@PEAPEAUIShellFolder@@@Z
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z
 *     ?_GetFolderForCreateViewObject@CMenuSFToolbar@@IEAAJHPEAPEAUIShellFolder@@@Z
 *     ?_MoveSelectIcons@CFSDropTargetHelper@@AEAAXPEAUIShellFolder@@PEBQEFBU_ITEMID_CHILD@@IPEAXPEBGPEAUHDROP__@@@Z
 *     ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ
 *     ?_RemoveFolders@CResultsFolder@@AEAAXXZ
 *     ?_SetLocation@CACLIShellFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_SwitchView@CExplorerBrowser@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@HPEAVTelemetryCorrelationVectorServiceProvider@@@Z
 *     ?_TryBrowseToSameView@CExplorerBrowser@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z
 *     ?CreateViewObject@CControlPanelCategoryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateViewObject@CControlPanelFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?CreateViewObject@CTasksFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ
 *     ?Initialize@CDefFolderMenu@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z
 *     ?Load@CQuickLinks@@UEAAJPEAUIStream@@@Z
 *     ?OrderList_SaveToStream@@YAJPEAUIStream@@PEAU_DPA@@PEAUIShellFolder@@@Z
 *     ?SetParentAndItem@CInfoTip@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z
 *     ?SetShellFolder@CSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?UnWrapIDList@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@JPEAPEAUIShellFolder@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@PEAJ@Z
 *     ?v_CreateViewObject@CPublishedItemsFolder@@EEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SafeRelease<IShellFolder>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
