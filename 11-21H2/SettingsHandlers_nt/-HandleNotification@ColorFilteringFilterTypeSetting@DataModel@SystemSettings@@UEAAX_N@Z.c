/*
 * XREFs of ?HandleNotification@ColorFilteringFilterTypeSetting@DataModel@SystemSettings@@UEAAX_N@Z @ 0x18005F800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::ColorFilteringFilterTypeSetting::HandleNotification(
        SystemSettings::DataModel::ColorFilteringFilterTypeSetting *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::ColorFilteringFilterTypeSetting *)((char *)this - 248),
    L"IsEnabled",
    a3);
}
