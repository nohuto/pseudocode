/*
 * XREFs of ?HandleNotification@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse::HandleNotification(
        __int64 a1,
        unsigned int a2)
{
  int v2; // eax

  if ( a2 <= 0xC )
  {
    v2 = 4225;
    if ( _bittest(&v2, a2) )
    {
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
        (const unsigned __int16 *)&stru_1802DA8F8);
    }
  }
}
