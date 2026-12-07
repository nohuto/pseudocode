/*
 * XREFs of ?GetValue@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAKXZ
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting::GetValue(
        SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *this)
{
  return 600 - (unsigned int)SystemSettings::DataModel::CMouseKeyRangeSetting::GetValue(this) / 0xA;
}
