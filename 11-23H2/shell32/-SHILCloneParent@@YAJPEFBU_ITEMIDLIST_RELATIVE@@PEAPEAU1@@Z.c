/*
 * XREFs of ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x1800906AC
 * Callers:
 *     ?ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4ReparseRelativeIdListFlags@@PEAUIBindCtx@@PEAPEAU2@@Z @ 0x180012B80 (-ReparseRelativeIDListInternal@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@AEBU_GUID@@0W4Re.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1800269CC (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18005BF70 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     SHCreateItemInKnownFolder @ 0x1800926C0 (SHCreateItemInKnownFolder.c)
 *     SHGetPathFromIDListAlloc @ 0x180093600 (SHGetPathFromIDListAlloc.c)
 *     ?_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z @ 0x180331E6C (-_BrowseObjectInternal@CExplorerBrowser@@AEAAJPEFBU_ITEMIDLIST_RELATIVE@@I@Z.c)
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180350F5C (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180383DF8 (-_ShouldReparentItem@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804173EC (-_UpdateCategoryList@CControlPanelNavModuleInner@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z @ 0x180459008 (-_WrapRemoveIDListAbs@CMergedFolder@@IEAAJPEBU_ITEMIDLIST_ABSOLUTE@@IPEAPEAU2@@Z.c)
 *     ?MountPointProperties@@YAJPEAUIDataObject@@@Z @ 0x180467D20 (-MountPointProperties@@YAJPEAUIDataObject@@@Z.c)
 *     ?AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1804BCE00 (-AddIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804BF540 (-RemoveIDList@CResultsFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ILRemoveLastID @ 0x1800919C0 (ILRemoveLastID.c)
 *     ILClone @ 0x1800933E0 (ILClone.c)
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
    ILRemoveLastID(v3);
  else
    v4 = -2147024882;
  *a2 = v5;
  return v4;
}
