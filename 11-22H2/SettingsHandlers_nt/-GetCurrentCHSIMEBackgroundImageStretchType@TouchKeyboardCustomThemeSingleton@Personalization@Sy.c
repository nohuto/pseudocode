/*
 * XREFs of ?GetCurrentCHSIMEBackgroundImageStretchType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4ImgStretchType@23@XZ @ 0x180192D54
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801747D0 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 *     ?GetValue@TextInput_CustomTheme_CHSIME_ChooseFit_Button@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180176B90 (-GetValue@TextInput_CustomTheme_CHSIME_ChooseFit_Button@Personalization@SystemSettings@@UEAAJPEA.c)
 * Callees:
 *     <none>
 */

__int64 SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMEBackgroundImageStretchType()
{
  if ( *((_BYTE *)qword_180389808 + 252) )
    return *((unsigned int *)qword_180389808 + 57);
  else
    return SystemSettings::Personalization::GetCurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated();
}
