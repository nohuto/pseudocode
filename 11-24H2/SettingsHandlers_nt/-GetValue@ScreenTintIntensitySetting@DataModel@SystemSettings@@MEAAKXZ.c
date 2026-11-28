/*
 * XREFs of ?GetValue@ScreenTintIntensitySetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800DAEB0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetIntensity@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z @ 0x1800DB674 (-SetIntensity@ScreenTintSettingState@DataModel@SystemSettings@@QEAAXK@Z.c)
 *     ?GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800E0B00 (-GetValue@CInBoxATRegDwordRangeSetting@DataModel@SystemSettings@@MEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::ScreenTintIntensitySetting::GetValue(
        SystemSettings::DataModel::ScreenTintSettingState **this)
{
  unsigned int Value; // ebx

  Value = SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::GetValue((SystemSettings::DataModel::CInBoxATRegDwordRangeSetting *)this);
  SystemSettings::DataModel::ScreenTintSettingState::SetIntensity(this[35], Value);
  return Value;
}
