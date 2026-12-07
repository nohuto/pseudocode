/*
 * XREFs of ?HandleNotification@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@EEAAXK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CDirectAccessCurrentSiteSetting::HandleNotification(
        SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *)((char *)this - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *)((char *)this - 208),
    (const unsigned __int16 *)&stru_1802DA8F8);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, L"Value");
}
