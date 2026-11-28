/*
 * XREFs of ?SetCurrentSelectingCustomThemeCHSIMEBackgroundImageStretchType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXW4ImgStretchType@23@@Z @ 0x180193794
 * Callers:
 *     ?SetValue@TextInput_CustomTheme_CHSIME_ChooseFit_Button@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180179120 (-SetValue@TextInput_CustomTheme_CHSIME_ChooseFit_Button@Personalization@SystemSettings@@UEAAJPEA.c)
 * Callees:
 *     <none>
 */

SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *__fastcall SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::SetCurrentSelectingCustomThemeCHSIMEBackgroundImageStretchType(
        __int64 a1,
        int a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeItemModel *result; // rax

  *((_DWORD *)qword_180389808 + 57) = *((_DWORD *)&SystemSettings::Personalization::c_customThemeBackgroundStretchTypeNames
                                      + 6 * a2);
  result = qword_180389808;
  *((_BYTE *)qword_180389808 + 252) = 1;
  return result;
}
