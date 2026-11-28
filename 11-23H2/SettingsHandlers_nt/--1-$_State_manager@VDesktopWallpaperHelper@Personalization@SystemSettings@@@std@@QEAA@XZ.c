/*
 * XREFs of ??1?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x18015AEFC
 * Callers:
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x18015ACE8 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??1?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x18015AF1C (--1-$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 *     ??1?$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ @ 0x18015AF28 (--1-$promise@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA@XZ.c)
 *     ??1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ @ 0x18015B024 (--1PersonalizePreview@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ?get@?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA?AVDesktopWallpaperHelper@Personalization@SystemSettings@@XZ @ 0x18015DA8C (-get@-$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA-AVDesktopWallpa.c)
 * Callees:
 *     ?_Release@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXXZ @ 0x18015D5D8 (-_Release@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA.c)
 */

__int64 __fastcall std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::~_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>(
        _QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
    return std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Release();
  return result;
}
