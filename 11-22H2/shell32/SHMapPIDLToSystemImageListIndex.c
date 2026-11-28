/*
 * XREFs of SHMapPIDLToSystemImageListIndex @ 0x1802BA1D0
 * Callers:
 *     ?GetIconIndex@CTryHarderItemFolderID@@UEAAJPEAI@Z @ 0x1802E07E0 (-GetIconIndex@CTryHarderItemFolderID@@UEAAJPEAI@Z.c)
 *     ?_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z @ 0x1802E8CAC (-_AddPinnedItemHelper@CTryHarderFactory@@AEAAJPEBG0PEAUIObjectCollection@@PEAH@Z.c)
 *     ?_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1803296D0 (-_CreateFolderIcon@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 *     ?_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z @ 0x180343B80 (-_BFSFGetDisplayInfo@@YAXPEAUBFSF@@PEAUtagTVDISPINFOW@@@Z.c)
 *     ?_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z @ 0x180378FC4 (-_AddTryHarderForLibraryItem@CDefView@@AEAAJPEAUIShellItem@@PEAUIObjectCollection@@@Z.c)
 *     ?AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z @ 0x1805A81DC (-AppendItem@CControlPanelItemListBase@@IEAAJPEAUIShellFolder2@@PEAU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z @ 0x180622664 (-_AddItemToPopup@CIncludeInLibrary@@AEAAJPEAUIShellItem@@PEBGI@Z.c)
 *     ?_GetPidlIcon@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH1@Z @ 0x180643868 (-_GetPidlIcon@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAH1@Z.c)
 *     GetIconFromItem @ 0x18065418C (GetIconFromItem.c)
 *     ?OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z @ 0x180671428 (-OrderItem_GetSystemImageListIndex@@YAHPEAUORDERITEM@@PEAUIShellFolder@@H@Z.c)
 *     ?OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z @ 0x18067169C (-OrderItem_GetSystemImageListIndexFromCache@@YAJPEAUORDERITEM@@PEAUIShellFolder@@PEAH@Z.c)
 *     ?InternalResumeRT@CIconTask@@UEAAJXZ @ 0x1806879E0 (-InternalResumeRT@CIconTask@@UEAAJXZ.c)
 * Callees:
 *     ?_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z @ 0x18000E044 (-_GetILIndexFromItem@@YAJPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@IPEAH@Z.c)
 */

int __stdcall SHMapPIDLToSystemImageListIndex(IShellFolder *pshf, LPCITEMIDLIST pidl, int *piIndexSel)
{
  int v6; // [rsp+40h] [rbp+18h] BYREF

  if ( piIndexSel )
    _GetILIndexFromItem(pshf, pidl, 1, piIndexSel);
  _GetILIndexFromItem(pshf, pidl, 0, &v6);
  return v6;
}
