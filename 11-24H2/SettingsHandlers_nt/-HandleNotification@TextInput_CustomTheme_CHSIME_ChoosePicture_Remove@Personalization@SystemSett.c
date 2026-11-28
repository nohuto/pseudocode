/*
 * XREFs of ?HandleNotification@TextInput_CustomTheme_CHSIME_ChoosePicture_Remove@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z @ 0x1801D2900
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_CHSIME_ChoosePicture_Remove::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  if ( !a2 || a2 == 10 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      (const WCHAR *)&stru_180351100,
      a3);
}
