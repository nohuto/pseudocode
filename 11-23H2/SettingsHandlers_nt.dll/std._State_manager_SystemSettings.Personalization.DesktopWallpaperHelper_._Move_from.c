/*
 * XREFs of ?_Move_from@?$_State_manager@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXAEAV12@@Z
 * Callers:
 *     ??0PersonalizePreview@Personalization@SystemSettings@@QEAA@XZ
 *     ?get@?$future@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAA?AVDesktopWallpaperHelper@Personalization@SystemSettings@@XZ
 * Callees:
 *     ?_Release@?$_Associated_state@VDesktopWallpaperHelper@Personalization@SystemSettings@@@std@@QEAAXXZ
 */

char __fastcall std::_State_manager<SystemSettings::Personalization::DesktopWallpaperHelper>::_Move_from(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  char result; // al

  if ( a1 != a2 )
  {
    v4 = *(_QWORD *)a1;
    if ( v4 )
    {
      std::_Associated_state<SystemSettings::Personalization::DesktopWallpaperHelper>::_Release(v4);
    }
    *(_QWORD *)a1 = *(_QWORD *)a2;
    result = *(_BYTE *)(a2 + 8);
    *(_QWORD *)a2 = 0LL;
    *(_BYTE *)(a1 + 8) = result;
  }
  return result;
}
