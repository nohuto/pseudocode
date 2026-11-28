/*
 * XREFs of ?InitializeAsync@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ @ 0x1801EE078
 * Callers:
 *     ?Initialize@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAAXXZ @ 0x1801EDD4C (-Initialize@SaveCustomThemeHelper@Personalization@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync$_InitCoro$2 @ 0x1801EDDD0 (SystemSettings--Personalization--SaveCustomThemeHelper--InitializeAsync$_InitCoro$2.c)
 */

_BYTE *__fastcall SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync(__int64 a1, _BYTE *a2)
{
  char *v4; // rax
  int v6; // [rsp+98h] [rbp+10h] BYREF

  v4 = (char *)operator new(0x60uLL);
  v6 = 0;
  SystemSettings::Personalization::SaveCustomThemeHelper::InitializeAsync__InitCoro_2(&v6, v4, a2, a1);
  return a2;
}
