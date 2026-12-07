/*
 * XREFs of ?SaveToThemeIfNeeded@ColorSingleton@Personalization@SystemSettings@@QEAAJXZ
 * Callers:
 *     ??1ColorSetting_SuggestedColors@Personalization@SystemSettings@@UEAA@XZ
 * Callees:
 *     ?TrySaveToThemeIfNeededAsync@ColorSingleton@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 */

__int64 __fastcall SystemSettings::Personalization::ColorSingleton::SaveToThemeIfNeeded(
        SystemSettings::Personalization::ColorSingleton *this)
{
  SystemSettings::Personalization::ColorSingleton *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = this;
  SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync((__int64)this, &v2);
  return 0LL;
}
