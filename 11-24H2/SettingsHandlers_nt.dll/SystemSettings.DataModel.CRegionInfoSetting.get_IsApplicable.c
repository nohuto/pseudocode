/*
 * XREFs of ?get_IsApplicable@CRegionInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CRegionInfoSetting::get_IsApplicable(
        SystemSettings::DataModel::CRegionInfoSetting *this,
        bool *a2)
{
  *a2 = (unsigned int)NlsCheckPolicy((__int64)L"HideCurrentLocation", 256LL) == 0;
  return 0LL;
}
