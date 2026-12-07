/*
 * XREFs of ?GetValue@CWindowTrackingSetting@DataModel@SystemSettings@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsActivateOnHoverEnabled@DataModel@SystemSettings@@YA_NXZ
 */

// attributes: thunk
bool __fastcall SystemSettings::DataModel::CWindowTrackingSetting::GetValue(
        SystemSettings::DataModel::CWindowTrackingSetting *this)
{
  return SystemSettings::DataModel::IsActivateOnHoverEnabled(this);
}
