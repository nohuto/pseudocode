/*
 * XREFs of ?get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     ?get_IsApplicable@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@@details@wil@@QEAA_NXZ
 *     ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ
 *     ?GetLocationAndTzStatus@CTimeZoneLogicSingleton@@SAJPEAE@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::get_IsEnabled(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        unsigned __int8 *a2)
{
  int LocationAndTzStatus; // eax
  unsigned int v4; // ebx
  CTimeZoneLogicSingleton *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::GetImpl'::`2'::impl) )
  {
    LocationAndTzStatus = CTimeZoneLogicSingleton::GetLocationAndTzStatus(a2);
    v4 = LocationAndTzStatus;
    if ( LocationAndTzStatus < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        318LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
        (const char *)(unsigned int)LocationAndTzStatus);
      return v4;
    }
  }
  else
  {
    v8 = 0;
    if ( (int)IsTimeZoneAutoUpdateEnabled((__int64)&v8) >= 0 && v8 || !CTimeZoneLogicSingleton::CanModifyTimeZone(v6) )
    {
      *a2 = 0;
    }
  }
  return 0LL;
}
