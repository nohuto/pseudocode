/*
 * XREFs of ??_G?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void *__fastcall std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::`scalar deleting destructor'(
        void *Block,
        char a2)
{
  std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::~_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>((__int64)Block);
  if ( (a2 & 1) != 0 )
  {
    operator delete(Block);
  }
  return Block;
}
