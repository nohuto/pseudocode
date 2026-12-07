/*
 * XREFs of ?NotifyHomeFolderUpdated@@YAXXZ
 * Callers:
 *     ?Clear@HomeFolderSettings@@SAJXZ
 *     ?GetAndUpdateIsAadAttached@HomeFolderSettings@@CAX_N@Z
 *     ?OnDrop@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAUIShellItemArray@@HKPEAK@Z
 *     ?PersistChildItemsOrder@CProperTreeHost@@UEAAJHPEAUIShellItem@@@Z
 *     ?SetShowCloudFilesInQuickAccess@HomeFolderSettings@@SAX_N@Z
 *     ?SetShowFrequent@HomeFolderSettings@@SAX_N@Z
 *     ?SetShowRecent@HomeFolderSettings@@SAX_N@Z
 *     ?SetShowRecommendations@HomeFolderSettings@@SAX_N@Z
 * Callees:
 *     <none>
 */

void NotifyHomeFolderUpdated(void)
{
  SHChangeNotify(4096, 5u, L"shell:::{f874310e-b6b7-47dc-bc84-b9e6b38f5903}", 0LL);
  SHChangeNotify(4096, 0, &c_idlDesktop, 0LL);
}
