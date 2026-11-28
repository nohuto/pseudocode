/*
 * XREFs of ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x180282A40
 * Callers:
 *     ?GetAttributesOf@CBitBucket@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1801BF520 (-GetAttributesOf@CBitBucket@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1801C3730 (-GetDisplayNameOf@CMergedFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1801C5610 (-GetDisplayNameOf@CControlPanelCategoryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetAttributesOf@LibraryQueryFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x180280E70 (-GetAttributesOf@LibraryQueryFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDisplayNameOf@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180281570 (-GetDisplayNameOf@LibraryQueryFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x180321F20 (-GetDisplayNameOf@CPCSettingsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18043EF30 (-GetAttributesOf@CMyDocsFolder@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetOverlayIconIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18043F290 (-GetOverlayIconIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetOverlayIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z @ 0x18043F340 (-GetOverlayIndex@CMyDocsFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEAH@Z.c)
 *     ?GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18047E4F0 (-GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1804A9120 (-GetDisplayNameOf@CAppSuggestedLocationsFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1804AF500 (-GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetAttributesOf@CFolderShortcut@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x1804C49C0 (-GetAttributesOf@CFolderShortcut@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 *     ?GetDisplayNameOf@CLibrariesFolderBase@@QEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1805A1218 (-GetDisplayNameOf@CLibrariesFolderBase@@QEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?GetAttributesOf@CDelegateFolderBaseNoUI@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z @ 0x18064B060 (-GetAttributesOf@CDelegateFolderBaseNoUI@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAK@Z.c)
 * Callees:
 *     ?ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1800A6860 (-ILIsEmpty@@YAHPEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 */

__int64 __fastcall IsSelf(int a1, const struct _ITEMIDLIST_RELATIVE **a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( !a1 || a1 == 1 && (!a2 || !*a2 || (unsigned int)ILIsEmpty(*a2)) )
    return 1;
  return v2;
}
