/*
 * XREFs of ?get_IsEnabled@CMouseTrailsLengthSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AreTrailsEnabled@DataModel@SystemSettings@@YA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::CMouseTrailsLengthSetting::get_IsEnabled(
        SystemSettings::DataModel::CMouseTrailsLengthSetting *this,
        unsigned __int8 *a2)
{
  *a2 = SystemSettings::DataModel::AreTrailsEnabled(this);
  return 0LL;
}
