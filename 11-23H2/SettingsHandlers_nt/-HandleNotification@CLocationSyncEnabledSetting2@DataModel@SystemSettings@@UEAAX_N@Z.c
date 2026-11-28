/*
 * XREFs of ?HandleNotification@CLocationSyncEnabledSetting2@DataModel@SystemSettings@@UEAAX_N@Z @ 0x1801DCE80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting2::HandleNotification(
        SystemSettings::DataModel::CLocationSyncEnabledSetting2 *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CLocationSyncEnabledSetting2 *)((char *)this - 208),
    (const WCHAR *)&stru_1802D18C8,
    a3);
}
