/*
 * XREFs of ?HandleNotification@CShareHistoryCountSetting@DataModel@SystemSettings@@UEAAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CShareHistoryCountSetting::HandleNotification(
        SystemSettings::DataModel::CShareHistoryCountSetting *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CShareHistoryCountSetting *)((char *)this - 208),
    (const unsigned __int16 *)&stru_1802D18C8);
}
