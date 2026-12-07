/*
 * XREFs of ?get_IsApplicable@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     ?get_IsApplicable@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z
 *     ?get_IsApplicable@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CSettingBase::get_IsApplicable(
        SystemSettings::DataModel::CSettingBase *this,
        unsigned __int8 *a2)
{
  *a2 = 1;
  return 0LL;
}
