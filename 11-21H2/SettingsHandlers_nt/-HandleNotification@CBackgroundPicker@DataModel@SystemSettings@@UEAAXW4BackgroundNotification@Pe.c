/*
 * XREFs of ?HandleNotification@CBackgroundPicker@DataModel@SystemSettings@@UEAAXW4BackgroundNotification@Personalization@3@@Z @ 0x1801861C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CBackgroundPicker::HandleNotification(__int64 a1, int a2, unsigned int a3)
{
  if ( !a2 )
    SystemSettings::DataModel::CSettingBase::OnValueChanged(
      (SystemSettings::DataModel::CSettingBase *)(a1 - 216),
      L"IsApplicable",
      a3);
}
