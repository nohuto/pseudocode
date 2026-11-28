/*
 * XREFs of ?get_IsApplicable@CSettingBase@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800291C0
 * Callers:
 *     ?get_IsApplicable@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DCC80 (-get_IsApplicable@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DCD90 (-get_IsApplicable@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DE580 (-get_IsApplicable@CSetDateTimeFlyout@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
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
