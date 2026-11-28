/*
 * XREFs of ?GetValue@CMouseKeyTimeToMaxSpeedRangeSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x18006D3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAKXZ @ 0x18006D370 (-GetValue@CMouseKeyRangeSetting@DataModel@SystemSettings@@UEAAKXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting::GetValue(
        SystemSettings::DataModel::CMouseKeyTimeToMaxSpeedRangeSetting *this)
{
  return 600 - (unsigned int)SystemSettings::DataModel::CMouseKeyRangeSetting::GetValue(this) / 0xA;
}
