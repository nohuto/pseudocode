/*
 * XREFs of ?HandleNotification@CDateTimeFormatDisplayStringSetting@DataModel@SystemSettings@@UEAAXK@Z @ 0x1800D9980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting::HandleNotification(
        SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CDateTimeFormatDisplayStringSetting *)((char *)this - 208),
    L"Value",
    a3);
}
