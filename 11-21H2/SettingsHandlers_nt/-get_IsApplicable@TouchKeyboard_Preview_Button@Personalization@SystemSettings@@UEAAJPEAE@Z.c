/*
 * XREFs of ?get_IsApplicable@TouchKeyboard_Preview_Button@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180140FC0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardButtonAlwaysInvoke@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18013EA04 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_KeyboardButtonAlwaysInvo.c)
 */

__int64 __fastcall SystemSettings::Personalization::TouchKeyboard_Preview_Button::get_IsApplicable(
        SystemSettings::Personalization::TouchKeyboard_Preview_Button *this,
        unsigned __int8 *a2)
{
  unsigned int v2; // r8d
  __int64 result; // rax
  int v5; // [rsp+58h] [rbp+10h] BYREF
  char v6; // [rsp+5Ch] [rbp+14h]
  __int64 v7; // [rsp+60h] [rbp+18h]
  signed __int32 v8; // [rsp+68h] [rbp+20h] BYREF

  v2 = `wil::Feature<__WilFeatureTraits_Feature_KeyboardButtonAlwaysInvoke>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_KeyboardButtonAlwaysInvoke>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_KeyboardButtonAlwaysInvoke>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_KeyboardButtonAlwaysInvoke>::GetImpl'::`2'::impl,
                      &v8);
    v2 = v7;
  }
  v5 = 0;
  v6 = 3;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348A70,
    0x18E2C40u,
    (v2 >> 8) & 1,
    (v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    1,
    3);
  result = 0LL;
  *a2 = 1;
  return result;
}
