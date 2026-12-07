/*
 * XREFs of ?DoGenericAsyncWork@CSetDateTimeFlyout@DataModel@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z
 */

void __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::DoGenericAsyncWork(
        SystemSettings::DataModel **this,
        __int64 a2,
        const unsigned __int16 *a3)
{
  SystemSettings::DataModel::ExecuteAdminFlowWait(this[32], (__int64)&stru_1802EE278, a3);
  *((_BYTE *)this + 249) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    (SystemSettings::DataModel::CSettingBase *)this,
    (const unsigned __int16 *)&stru_1802D18C8);
  this[32] = 0LL;
}
