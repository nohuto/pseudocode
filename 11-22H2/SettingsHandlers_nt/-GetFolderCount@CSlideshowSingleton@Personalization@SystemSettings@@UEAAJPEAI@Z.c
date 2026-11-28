/*
 * XREFs of ?GetFolderCount@CSlideshowSingleton@Personalization@SystemSettings@@UEAAJPEAI@Z @ 0x180181210
 * Callers:
 *     ?get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x1801357C0 (-get_IsEnabled@CSlideshowFolderPicker@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Personalization::CSlideshowSingleton::GetFolderCount(
        unsigned __int64 this,
        unsigned int *a2)
{
  return SystemSettings::Personalization::CSlideshowFolderHelper::GetFolderCount(
           (SystemSettings::Personalization::CSlideshowFolderHelper *)(this + 8),
           (struct SystemSettings::Personalization::ISlideshowSingleton *)(this & ((unsigned __int128)-(__int128)(this - 168) >> 64)),
           a2);
}
