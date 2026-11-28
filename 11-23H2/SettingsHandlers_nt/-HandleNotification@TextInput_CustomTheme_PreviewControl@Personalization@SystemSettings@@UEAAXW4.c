/*
 * XREFs of ?HandleNotification@TextInput_CustomTheme_PreviewControl@Personalization@SystemSettings@@UEAAXW4ColorNotification@23@@Z @ 0x180169ED0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::TextInput_CustomTheme_PreviewControl::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 272),
      (const WCHAR *)&stru_1802F38F8,
      a3);
}
