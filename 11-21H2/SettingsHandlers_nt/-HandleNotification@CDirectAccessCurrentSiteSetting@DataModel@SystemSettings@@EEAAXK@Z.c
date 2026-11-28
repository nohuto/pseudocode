/*
 * XREFs of ?HandleNotification@CDirectAccessCurrentSiteSetting@DataModel@SystemSettings@@EEAAXK@Z @ 0x1800A11C0
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x18002283C (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessCurrentSiteSetting::HandleNotification(
        SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase *v3; // rbx
  unsigned int v4; // r8d

  v3 = (SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *)((char *)this - 208);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CDirectAccessCurrentSiteSetting *)((char *)this - 208),
    L"IsApplicable",
    a3);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v3, L"Value", v4);
}
