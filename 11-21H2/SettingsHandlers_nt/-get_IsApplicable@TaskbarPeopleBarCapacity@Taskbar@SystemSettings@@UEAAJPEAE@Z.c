/*
 * XREFs of ?get_IsApplicable@TaskbarPeopleBarCapacity@Taskbar@SystemSettings@@UEAAJPEAE@Z @ 0x1801907D0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBarCapacitySetting@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18018E1F8 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_PeopleBarCapacitySetting.c)
 */

__int64 __fastcall SystemSettings::Taskbar::TaskbarPeopleBarCapacity::get_IsApplicable(
        SystemSettings::Taskbar::TaskbarPeopleBarCapacity *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax
  int v5; // [rsp+58h] [rbp+10h] BYREF
  char v6; // [rsp+5Ch] [rbp+14h]
  __int64 v7; // [rsp+60h] [rbp+18h]
  signed __int32 v8; // [rsp+68h] [rbp+20h] BYREF

  v2 = `wil::Feature<__WilFeatureTraits_Feature_PeopleBarCapacitySetting>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_PeopleBarCapacitySetting>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_PeopleBarCapacitySetting>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_PeopleBarCapacitySetting>::GetImpl'::`2'::impl,
                      &v8);
    v2 = v7;
  }
  v5 = 0;
  v6 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348B88,
    0xCADA3Du,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    1,
    3);
  result = 0LL;
  *a2 = 1;
  return result;
}
