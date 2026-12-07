/*
 * XREFs of ?HandleNotification@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::HandleNotification(
        SystemSettings::DataModel::CSetDateTimeFlyout *this)
{
  SystemSettings::DataModel::CSettingBase *v1; // rbx

  v1 = (SystemSettings::DataModel::CSetDateTimeFlyout *)((char *)this - 216);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSetDateTimeFlyout *)((char *)this - 216),
    (const unsigned __int16 *)&stru_180347370);
  SystemSettings::DataModel::CSettingBase::OnValueChanged(v1, (const unsigned __int16 *)&stru_180351100);
}
