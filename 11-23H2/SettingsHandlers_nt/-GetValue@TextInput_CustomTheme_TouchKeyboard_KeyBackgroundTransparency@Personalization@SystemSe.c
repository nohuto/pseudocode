/*
 * XREFs of ?GetValue@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency@Personalization@SystemSettings@@UEAAKXZ @ 0x180176DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z @ 0x180192E30 (-GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEA.c)
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency::GetValue(
        SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency *this)
{
  unsigned int v2; // [rsp+38h] [rbp+10h] BYREF

  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentKeyTransparency(this, &v2);
  return v2;
}
