/*
 * XREFs of ?HandleNotification@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAX_N@Z @ 0x1800E3160
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::HandleNotification(
        SystemSettings::DataModel::CSetDateTimeFlyout *this,
        __int64 a2,
        unsigned int a3)
{
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSetDateTimeFlyout *)((char *)this - 216),
    L"IsEnabled",
    a3);
}
