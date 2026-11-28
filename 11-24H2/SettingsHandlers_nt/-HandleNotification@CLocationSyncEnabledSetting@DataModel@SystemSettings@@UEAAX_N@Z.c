/*
 * XREFs of ?HandleNotification@CLocationSyncEnabledSetting@DataModel@SystemSettings@@UEAAX_N@Z @ 0x180234DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180050054 (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLocationSyncEnabledSetting::HandleNotification(
        SystemSettings::DataModel::CLocationSyncEnabledSetting *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d

  v3 = (SystemSettings::DataModel::CLocationSyncEnabledSetting *)((char *)this - 216);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CLocationSyncEnabledSetting *)((char *)this - 216),
    (const WCHAR *)&stru_180347370,
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"ActionDescription", v4);
}
