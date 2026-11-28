/*
 * XREFs of ?GetFolders@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAPEAV?$AgileObservableVector@PEAUISettingItem@DataModel@SystemSettings@@U?$DefaultEqualityPredicate@PEAUISettingItem@DataModel@SystemSettings@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUISettingItem@DataModel@SystemSettings@@@5678@@Internal@Collections@Foundation@Windows@@@Z @ 0x1801E3660
 * Callers:
 *     ?_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspectable@@@Z @ 0x180188F80 (-_GetValue_FolderList@CSlideshowSourceManager@Personalization@SystemSettings@@AEAAJPEAPEAUIInspe.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::GetFolders(__int64 a1, __int64 *a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::GetFolders(
           (volatile signed __int64 **)(a1 + 8),
           (struct SystemSettings::Personalization::ISlideshowSingleton *)(a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 232) >> 64)),
           a2);
}
