/*
 * XREFs of ?TrySaveToThemeIfNeededAsync@ColorSingleton@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x180189D7C
 * Callers:
 *     ?SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18011F5D0 (-SetValue@ColorSetting_ColorMode@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SaveToThemeIfNeeded@ColorSingleton@Personalization@SystemSettings@@QEAAJXZ @ 0x180189270 (-SaveToThemeIfNeeded@ColorSingleton@Personalization@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync$_InitCoro$2 @ 0x180189BA8 (SystemSettings--Personalization--ColorSingleton--TrySaveToThemeIfNeededAsync$_InitCoro$2.c)
 */

_BYTE *__fastcall SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync(__int64 a1, _BYTE *a2)
{
  void *v3; // rax
  __int64 v5; // [rsp+90h] [rbp+8h] BYREF

  v5 = a1;
  v3 = operator new(0x51uLL);
  LODWORD(v5) = 0;
  SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync__InitCoro_2(
    &v5,
    (__int64)v3,
    a2,
    (__int64)&SystemSettings::Personalization::g_ColorSingleton);
  return a2;
}
