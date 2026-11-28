/*
 * XREFs of ?get_IsApplicable@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801374C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::get_IsApplicable(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this,
        unsigned __int8 *a2)
{
  *a2 = 1;
  return SystemSettings::DataModel::CAutomaticDSTAdjustSetting::get_IsEnabled(this, a2);
}
