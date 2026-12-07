/*
 * XREFs of ?MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ
 * Callers:
 *     ?BackgroundFitChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ
 *     ?Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z
 *     ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z
 *     ?SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 *     ?SetValue@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::MarkSettingsUpdated(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 120);
  if ( v1 )
  {
    *(_BYTE *)(v1 + 16) = 1;
  }
}
