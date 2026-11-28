/*
 * XREFs of ?HandleNotification@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800DE100
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x180026F8C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::HandleNotification(
        SystemSettings::DataModel::CTimeZoneSetAutoSetting *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d

  v3 = (SystemSettings::DataModel::CTimeZoneSetAutoSetting *)((char *)this - 240);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CTimeZoneSetAutoSetting *)((char *)this - 240),
    (const WCHAR *)&stru_1802D18C8,
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v4);
}
