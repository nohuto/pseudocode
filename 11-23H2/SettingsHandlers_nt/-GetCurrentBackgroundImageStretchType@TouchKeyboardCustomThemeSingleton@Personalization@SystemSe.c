/*
 * XREFs of ?GetCurrentBackgroundImageStretchType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4ImgStretchType@23@XZ @ 0x180192D10
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801747D0 (-GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHST.c)
 *     ?GetValue@TextInput_CustomTheme_BackgroundPicture_ChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x180176A90 (-GetValue@TextInput_CustomTheme_BackgroundPicture_ChooseFit@Personalization@SystemSettings@@UEAA.c)
 * Callees:
 *     <none>
 */

__int64 SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundImageStretchType()
{
  if ( *((_BYTE *)qword_180389808 + 159) )
    return *((unsigned int *)qword_180389808 + 27);
  else
    return SystemSettings::Personalization::GetCurrentCustomThemeBackgroundStretchTypeUnvalidated();
}
