/*
 * XREFs of ?Invoke@TextInput_CustomTheme_CHSIME_ChoosePicture_Remove@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 *     ?TextInputCustomThemeResetCHSIMEImageBackgroundPath@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@QEAAXXZ
 */

__int64 __fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Remove::Invoke(
        SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Remove *this,
        HWND a2)
{
  SystemSettings::Personalization::TouchKeyboardCustomThemeSingleton::TextInputCustomThemeResetCHSIMEImageBackgroundPath(this);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, (const unsigned __int16 *)&stru_1802DA8F8);
  return 0LL;
}
