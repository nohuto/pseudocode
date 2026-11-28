/*
 * XREFs of ?SaveToThemeAsync@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAA?AU?$IAsyncOperation@_N@Foundation@Windows@winrt@@XZ @ 0x1801949B8
 * Callers:
 *     SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeIfNeededAsync$_ResumeCoro$1 @ 0x180194AB0 (SystemSettings--Personalization--SaveCustomThemeHelper--SaveToThemeIfNeededAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeAsync$_InitCoro$2 @ 0x180194680 (SystemSettings--Personalization--SaveCustomThemeHelper--SaveToThemeAsync$_InitCoro$2.c)
 */

winrt::Windows::Foundation::IUnknown *__fastcall SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeAsync(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2)
{
  void *v4; // rax
  int v6; // [rsp+128h] [rbp+10h] BYREF

  v4 = operator new(0xE9uLL);
  v6 = 0;
  SystemSettings::Personalization::SaveCustomThemeHelper::SaveToThemeAsync__InitCoro_2(&v6, (__int64)v4 + 112, a2, a1);
  return a2;
}
