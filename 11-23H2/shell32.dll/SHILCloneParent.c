/*
 * XREFs of ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z
 * Callers:
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z
 *     ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z
 *     ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z
 *     SHCreateItemInKnownFolder
 *     SHGetPathFromIDListAlloc
 * Callees:
 *     ILClone
 *     ILRemoveLastID
 */

__int64 __fastcall SHILCloneParent(const ITEMIDLIST *a1, struct _ITEMIDLIST_RELATIVE **a2)
{
  ITEMIDLIST *v3; // rax
  unsigned int v4; // edi
  struct _ITEMIDLIST_RELATIVE *v5; // rbx

  v3 = ILClone(a1);
  v4 = 0;
  v5 = (struct _ITEMIDLIST_RELATIVE *)v3;
  if ( v3 )
  {
    ILRemoveLastID(v3);
  }
  else
  {
    v4 = -2147024882;
  }
  *a2 = v5;
  return v4;
}
