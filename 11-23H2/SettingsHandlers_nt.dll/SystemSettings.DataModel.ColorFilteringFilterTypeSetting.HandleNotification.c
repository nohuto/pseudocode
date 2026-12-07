/*
 * XREFs of ?HandleNotification@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::HandleNotification(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::ColorFilteringFilterTypeSetting *)((char *)this - 248),
    (const unsigned __int16 *)&stru_1802D18C8);
}
