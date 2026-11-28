/*
 * XREFs of ?SaveToThemeIfNeededAsync@SaveCustomThemeHelper@Personalization@SystemSettings@@QEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ @ 0x180194C78
 * Callers:
 *     ?SaveToThemeIfNeeded@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJXZ @ 0x1801823E8 (-SaveToThemeIfNeeded@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJXZ.c)
 *     SystemSettings::Personalization::ColorSingleton::TrySaveToThemeIfNeededAsync$_ResumeCoro$1 @ 0x180189C00 (SystemSettings--Personalization--ColorSingleton--TrySaveToThemeIfNeededAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeIfNeededAsync$_InitCoro$2 @ 0x180194A1C (SystemSettings--Personalization--SaveCustomThemeHelper--SaveToThemeIfNeededAsync$_InitCoro$2.c)
 */

winrt::Windows::Foundation::IUnknown *__fastcall SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeIfNeededAsync(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2)
{
  void *v4; // rax
  int v6; // [rsp+128h] [rbp+10h] BYREF

  v4 = operator new(0xE9uLL);
  v6 = 0;
  SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeIfNeededAsync__InitCoro_2(
    &v6,
    (__int64)v4 + 112,
    a2,
    a1);
  return a2;
}
