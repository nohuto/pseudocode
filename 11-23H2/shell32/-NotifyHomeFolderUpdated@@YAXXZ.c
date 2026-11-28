/*
 * XREFs of ?NotifyHomeFolderUpdated@@YAXXZ @ 0x180125BF8
 * Callers:
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z @ 0x1800234E0 (-PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z.c)
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z @ 0x180144324 (-GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z.c)
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z @ 0x180525F90 (-OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z.c)
 *     ?Clear@HomeFolderSettings@@SAJXZ @ 0x1805C5D1C (-Clear@HomeFolderSettings@@SAJXZ.c)
 *     ?SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z @ 0x1805C689C (-SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z @ 0x1805C69A4 (-SetShowFrequent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z @ 0x1805C6AAC (-SetShowRecent@HomeFolderSettings@@SAX_N@Z.c)
 *     ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z @ 0x1805C6BB4 (-SetShowRecommendations@HomeFolderSettings@@SAX_N@Z.c)
 * Callees:
 *     <none>
 */

void NotifyHomeFolderUpdated(void)
{
  SHChangeNotify(4096, 5u, L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}", 0LL);
  SHChangeNotify(4096, 0, &c_idlDesktop, 0LL);
}
