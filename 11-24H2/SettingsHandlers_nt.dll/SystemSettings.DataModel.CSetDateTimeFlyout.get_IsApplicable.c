/*
 * XREFs of ?get_IsApplicable@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsEnabled@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CSetDateTimeFlyout::get_IsApplicable(
        SystemSettings::DataModel::CSetDateTimeFlyout *this,
        bool *a2)
{
  return SystemSettings::DataModel::CSetDateTimeFlyout::get_IsEnabled(this, a2);
}
