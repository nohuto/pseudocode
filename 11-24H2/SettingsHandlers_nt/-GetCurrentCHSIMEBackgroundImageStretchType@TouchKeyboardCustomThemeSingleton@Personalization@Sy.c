/*
 * XREFs of ?GetCurrentCHSIMEBackgroundImageStretchType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4ImgStretchType@23@XZ @ 0x1801ECC80
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801D0180 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 *     ?GetValue@TextInput_CustomTheme_CHSIME_ChooseFit_Button@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801D2540 (-GetValue@TextInput_CustomTheme_CHSIME_ChooseFit_Button@Personalization@SystemSettings@@UEAAJPEA.c)
 * Callees:
 *     <none>
 */

__int64 SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentCHSIMEBackgroundImageStretchType()
{
  if ( *((_BYTE *)qword_1803FBE18 + 212) )
    return *((unsigned int *)qword_1803FBE18 + 47);
  else
    return SystemSettings::Personalization::GetCurrentCustomThemeCHSIMEBackgroundStretchTypeUnvalidated();
}
