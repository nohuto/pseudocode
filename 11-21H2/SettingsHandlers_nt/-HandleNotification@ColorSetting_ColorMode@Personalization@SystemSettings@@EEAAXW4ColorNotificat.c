/*
 * XREFs of ?HandleNotification@ColorSetting_ColorMode@Personalization@SystemSettings@@EEAAXW4ColorNotification@23@@Z @ 0x18010EAD0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::ColorSetting_ColorMode::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  if ( a2 == 3 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 208),
      L"Value",
      a3);
}
