/*
 * XREFs of ?GetValue@TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency@Personalization@SystemSettings@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrentKeyTransparency@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXPEAK@Z
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency::GetValue(
        SystemSettings::Personalization::TextInput_CustomTheme_TouchKeyboard_KeyBackgroundTransparency *this,
        __int64 a2,
        __int64 a3,
        unsigned int *a4)
{
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = 0;
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentKeyTransparency(this, &v5, a3, a4);
  return v5;
}
