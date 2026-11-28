/*
 * XREFs of ?SetValue@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAJK@Z @ 0x18006E0D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting::SetValue(
        SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *this,
        int a2)
{
  return SystemSettings::DataModel::CMouseKeyRangeSetting::SetValue(this, 6000 - 10 * a2);
}
