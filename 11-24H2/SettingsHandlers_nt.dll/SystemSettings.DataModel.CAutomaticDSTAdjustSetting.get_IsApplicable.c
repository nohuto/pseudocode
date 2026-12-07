/*
 * XREFs of ?get_IsApplicable@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 */

__int64 __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::get_IsApplicable(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this,
        unsigned __int8 *a2)
{
  *a2 = 1;
  return SystemSettings::DataModel::CAutomaticDSTAdjustSetting::get_IsEnabled(this, a2);
}
