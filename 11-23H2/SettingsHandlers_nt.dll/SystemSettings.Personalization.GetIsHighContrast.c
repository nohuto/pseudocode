/*
 * XREFs of ?GetIsHighContrast@Personalization@SystemSettings@@YA_NXZ
 * Callers:
 *     ?get_IsEnabled@TouchKeyboard_Enable_KeyBackground@Personalization@SystemSettings@@UEAAJPEAE@Z
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@TextInput_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetNamedValue@TextInput_ThemeList@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetProperty@TextInput_ThemeListItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::Personalization::GetIsHighContrast(SystemSettings::Personalization *this)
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
  {
    return v4 & 1;
  }
  return v1;
}
