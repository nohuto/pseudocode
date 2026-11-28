/*
 * XREFs of ?GetValue@ColorFilteringIntensitySetting@DataModel@SystemSettings@@MEAAKXZ @ 0x1800A7700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall SystemSettings::DataModel::ColorFilteringIntensitySetting::GetValue(
        SystemSettings::DataModel::ColorFilteringIntensitySetting *this)
{
  return SystemSettings::DataModel::CInBoxATRegDwordRangeSetting::GetValue(this);
}
