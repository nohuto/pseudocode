/*
 * XREFs of ?SaveToThemeIfNeeded@ColorSingleton@Personalization@SystemSettings@@QEAAJXZ @ 0x180189270
 * Callers:
 *     ??1ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ @ 0x18011AE24 (--1ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ.c)
 * Callees:
 *     ?TrySaveToThemeIfNeededAsync@ColorSingleton@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x180189D7C (-TrySaveToThemeIfNeededAsync@ColorSingleton@Personalization@SystemSettings@@AEAA-AUfire_and_forg.c)
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::SaveToThemeIfNeeded(
        SystemSettings::Personalization::ColorSingleton *this)
{
  SystemSettings::Personalization::ColorSingleton *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = this;
  SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync(this, &v2);
  return 0LL;
}
