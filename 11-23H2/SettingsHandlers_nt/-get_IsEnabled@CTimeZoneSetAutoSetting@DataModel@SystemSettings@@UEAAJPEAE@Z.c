/*
 * XREFs of ?get_IsEnabled@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800DE6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CanModifyAutoTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ @ 0x1800D8D54 (-CanModifyAutoTimeZone@CTimeZoneLogicSingleton@@QEAA_NXZ.c)
 *     IsLocationOnHelper @ 0x1800DA6E0 (IsLocationOnHelper.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@@details@wil@@QEAA_NXZ @ 0x1800DC934 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings@@.c)
 *     ?Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ @ 0x1800DE230 (-Initialize@CTimeZoneSetAutoSetting@DataModel@SystemSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTimeZoneSetAutoSetting::get_IsEnabled(
        SystemSettings::DataModel::CTimeZoneSetAutoSetting *this,
        bool *a2)
{
  int v3; // eax
  unsigned int v4; // ebx
  CTimeZoneLogicSingleton *v6; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int8 v8; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( SystemSettings::DataModel::CTimeZoneSetAutoSetting::Initialize(this) )
  {
    v3 = IsLocationOnHelper((bool *)&v8);
    v4 = v3;
    if ( v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x142,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\datetime\\settime.cpp",
        (const char *)(unsigned int)v3);
      return v4;
    }
    *a2 = v8 != 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_SystemSettings_DateTimeSettings>::GetImpl'::`2'::impl) )
    {
      if ( !CTimeZoneLogicSingleton::CanModifyAutoTimeZone(v6) )
        *a2 = 0;
    }
  }
  return 0LL;
}
