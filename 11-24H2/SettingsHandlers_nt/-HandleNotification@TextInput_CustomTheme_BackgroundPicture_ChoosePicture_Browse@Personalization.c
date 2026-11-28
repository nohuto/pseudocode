/*
 * XREFs of ?HandleNotification@TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z @ 0x1801D2810
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_BackgroundPicture_ChoosePicture_Browse::HandleNotification(
        __int64 a1,
        unsigned int a2,
        unsigned int a3)
{
  int v3; // eax

  if ( a2 <= 9 )
  {
    v3 = 641;
    if ( _bittest(&v3, a2) )
      SystemSettings::DataModel::CSettingBase::OnValueChanged(
        (SystemSettings::DataModel::CSettingBase *)(a1 - 224),
        (const WCHAR *)&stru_180351100,
        a3);
  }
}
