/*
 * XREFs of ?GetCurrentBackgroundImageStretchType@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAA?AW4ImgStretchType@23@XZ
 * Callers:
 *     ?GetNamedValue@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 *     ?GetValue@TextInput_CustomTheme_BackgroundPicture_ChooseFit@Personalization@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z
 * Callees:
 *     ?GetCurrentCustomThemeBackgroundStretchTypeUnvalidated@Personalization@SystemSettings@@YA?AW4ImgStretchType@12@PEBG@Z
 */

__int64 SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::GetCurrentBackgroundImageStretchType()
{
  if ( *((_BYTE *)qword_180389808 + 159) )
  {
    return *((unsigned int *)qword_180389808 + 27);
  }
  else
  {
    return SystemSettings::Personalization::GetCurrentCustomThemeBackgroundStretchTypeUnvalidated();
  }
}
