/*
 * XREFs of ?get_IsEnabled@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DCF70
 * Callers:
 *     ?get_IsApplicable@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DCD90 (-get_IsApplicable@CTimeZoneInfoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ @ 0x1800D8D88 (-CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ.c)
 *     ?GetLocationAndTzStatus@CTimeZoneLogicSingleton@@SAJPEAE@Z @ 0x1800D9A6C (-GetLocationAndTzStatus@CTimeZoneLogicSingleton@@SAJPEAE@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@@details@wil@@QEAA_NXZ @ 0x1800DC934 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneInfoSetting::get_IsEnabled(
        SystemSettings::DataModel::CTimeZoneInfoSetting *this,
        unsigned __int8 *a2)
{
  int LocationAndTzStatus; // eax
  unsigned int v4; // ebx
  __int64 v6; // rdx
  CTimeZoneLogicSingleton *v7; // rcx
  __int64 v8; // r8
  int v9; // r9d
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v11; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 1;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::GetImpl'::`2'::impl) )
  {
    LocationAndTzStatus = CTimeZoneLogicSingleton::GetLocationAndTzStatus(a2);
    v4 = LocationAndTzStatus;
    if ( LocationAndTzStatus < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13E,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
        (const char *)(unsigned int)LocationAndTzStatus);
      return v4;
    }
  }
  else
  {
    v11 = 0;
    if ( (int)IsTimeZoneAutoUpdateEnabled(&v11) >= 0 && v11
      || !CTimeZoneLogicSingleton::CanModifyTimeZone(v7, v6, v8, v9) )
    {
      *a2 = 0;
    }
  }
  return 0LL;
}
