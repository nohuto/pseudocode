/*
 * XREFs of ?GetIsHighContrast@TouchKeyboardSingleton@Personalization@SystemSettings@@QEAA_NXZ @ 0x18015F370
 * Callers:
 *     ?GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18013F040 (-GetProperty@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 *     ?get_IsEnabled@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180141050 (-get_IsEnabled@TouchKeyboard_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::Personalization::TouchKeyboardSingleton::GetIsHighContrast(
        SystemSettings::Personalization::TouchKeyboardSingleton *this)
{
  char v1; // bl
  int pvParam; // [rsp+20h] [rbp-18h] BYREF
  __int64 v4; // [rsp+24h] [rbp-14h]
  int v5; // [rsp+2Ch] [rbp-Ch]

  v1 = 0;
  v4 = 0LL;
  v5 = 0;
  pvParam = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    return v4 & 1;
  return v1;
}
