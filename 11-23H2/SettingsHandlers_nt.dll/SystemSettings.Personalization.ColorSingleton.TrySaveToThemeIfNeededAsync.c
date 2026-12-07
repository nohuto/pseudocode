/*
 * XREFs of ?TrySaveToThemeIfNeededAsync@ColorSingleton@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?SaveToThemeIfNeeded@ColorSingleton@Personalization@SystemSettings@@QEAAJXZ
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync$_InitCoro$2
 */

_BYTE *__fastcall SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync(__int64 a1, _BYTE *a2)
{
  void *v3; // rax
  __int64 v5; // [rsp+90h] [rbp+8h] BYREF

  v5 = a1;
  v3 = operator new(81LL);
  LODWORD(v5) = 0;
  SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync__InitCoro_2(
    &v5,
    (__int64)v3,
    a2,
    (__int64)&SystemSettings::Personalization::g_ColorSingleton);
  return a2;
}
