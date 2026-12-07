/*
 * XREFs of ?get_IsEnabled@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     ?get_IsApplicable@CAutomaticDSTAdjustSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@@details@wil@@QEAA_NXZ
 *     ?CanModifyTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ
 *     ?GetLocationAndTzStatus@CTimeZoneLogicSingleton@@SAJPEAE@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SystemSettings::DataModel::CAutomaticDSTAdjustSetting::get_IsEnabled(
        SystemSettings::DataModel::CAutomaticDSTAdjustSetting *this,
        bool *a2)
{
  unsigned __int8 v4; // si
  int LocationAndTzStatus; // eax
  unsigned int v6; // ebp
  CTimeZoneLogicSingleton *v8; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_BYTE *)this + 250) )
  {
    (*(void (__fastcall **)(SystemSettings::DataModel::CAutomaticDSTAdjustSetting *, SystemSettings::DataModel::CAutomaticDSTAdjustSetting *))(*(_QWORD *)this + 280LL))(
      this,
      this);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::GetImpl'::`2'::impl) )
  {
    v4 = 1;
    *a2 = 1;
    LocationAndTzStatus = CTimeZoneLogicSingleton::GetLocationAndTzStatus((unsigned __int8 *)a2);
    v6 = LocationAndTzStatus;
    if ( LocationAndTzStatus < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        422LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\datetime.cpp",
        (const char *)(unsigned int)LocationAndTzStatus);
      return v6;
    }
    if ( !*((_BYTE *)this + 249) || !*a2 )
    {
      v4 = 0;
    }
    *a2 = v4;
  }
  else
  {
    v10 = 0;
    *a2 = ((int)IsTimeZoneAutoUpdateEnabled((__int64)&v10) < 0 || !v10)
       && CTimeZoneLogicSingleton::CanModifyTimeZone(v8)
       && *((_BYTE *)this + 249) != 0;
  }
  return 0LL;
}
