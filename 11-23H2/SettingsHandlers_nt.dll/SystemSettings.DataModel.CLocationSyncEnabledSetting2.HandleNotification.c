/*
 * XREFs of ?HandleNotification@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::HandleNotification(
        SystemSettings::DataModel::CLocationSyncEnabledSetting2 *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CLocationSyncEnabledSetting2 *)((char *)this - 208),
    (const unsigned __int16 *)&stru_1802D18C8);
}
