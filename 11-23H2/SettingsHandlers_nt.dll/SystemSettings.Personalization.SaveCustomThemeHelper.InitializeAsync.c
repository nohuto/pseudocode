/*
 * XREFs of ?InitializeAsync@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?Initialize@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAAXXZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_InitCoro$2
 */

_BYTE *__fastcall SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync(__int64 a1, _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+98h] [rbp+10h] BYREF

  v4 = operator new(89LL);
  v6 = 0;
  SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
