/*
 * XREFs of ?_Move_from@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXAEAV12@@Z @ 0x18015D594
 * Callers:
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ @ 0x18015ACE8 (--0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ?get@?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA?AVDesktopWallpaperHelper@Personalization@SystemSettings@@XZ @ 0x18015DA8C (-get@-$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA-AVDesktopWallpa.c)
 * Callees:
 *     ?_Release@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXXZ @ 0x18015D5D8 (-_Release@-$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA.c)
 */

char __fastcall std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Move_from(
        __int64 a1,
        __int64 a2)
{
  char result; // al

  if ( a1 != a2 )
  {
    if ( *(_QWORD *)a1 )
      std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Release();
    *(_QWORD *)a1 = *(_QWORD *)a2;
    result = *(_BYTE *)(a2 + 8);
    *(_QWORD *)a2 = 0LL;
    *(_BYTE *)(a1 + 8) = result;
  }
  return result;
}
