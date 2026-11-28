/*
 * XREFs of ?HandleNotification@TouchKeyboardCustomBackgroundPicker@Personalization@SystemSettings@@UEAAXW4TouchKeyboardCustomThemeNotification@23@@Z @ 0x18013AA40
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::Personalization::TouchKeyboardCustomBackgroundPicker::HandleNotification(
        __int64 a1,
        int a2,
        unsigned int a3)
{
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      L"Value",
      a3);
}
