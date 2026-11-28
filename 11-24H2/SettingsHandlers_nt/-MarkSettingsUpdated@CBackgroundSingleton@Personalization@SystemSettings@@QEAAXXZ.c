/*
 * XREFs of ?MarkSettingsUpdated@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801DE144
 * Callers:
 *     _lambda_0e543a40b77327370941c6a7d4d886a1_::operator() @ 0x18015DCCC (_lambda_0e543a40b77327370941c6a7d4d886a1_--operator().c)
 *     ?Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801630F0 (-Invoke@BackgroundCustomColors@Personalization@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180166D80 (-SetValue@BackgroundCycleSlideshow@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180167310 (-SetValue@Background_SuggestedColors@Personalization@SystemSettings@@UEAAJPEAUIPropertyValue@Fou.c)
 *     ?SetValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18016D640 (-SetValue@BackgroundHistory@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18016ECB0 (-SetValue@CBackgroundSourceManager@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ @ 0x1801DDEFC (-BackgroundTypeChanged@CBackgroundSingleton@Personalization@SystemSettings@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::CBackgroundSingleton::MarkSettingsUpdated(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  __int64 v1; // rdx

  v1 = *((_QWORD *)this + 132);
  if ( v1 )
    *(_BYTE *)(v1 + 16) = 1;
}
