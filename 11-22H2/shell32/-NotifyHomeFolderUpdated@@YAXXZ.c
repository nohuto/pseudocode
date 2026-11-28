/*
 * XREFs of ?NotifyHomeFolderUpdated@@YAXXZ @ 0x180124758
 * Callers:
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1800236B0 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z @ 0x180143814 (-GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x180526610 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1805C662C (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z @ 0x1805C71AC (-SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805C72B4 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1805C73BC (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z @ 0x1805C74C4 (-SetShowRecommendations@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     <none>
 */

void NotifyHomeFolderUpdated(void)
{
  SHChangeNotify(4096, 5u, L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}", 0LL);
  SHChangeNotify(4096, 0, &c_idlDesktop, 0LL);
}
