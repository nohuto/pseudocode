/*
 * XREFs of ?get_IsApplicable@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BD180
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180046AC0 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800BAC24 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_HardwareKeyboardInlinePr.c)
 *     ?_InitializeValue@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ @ 0x1800BCA2C (-_InitializeValue@CHardwareKeyboardTextPredictionType@DataModel@SystemSettings@@IEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::get_IsApplicable(
        SystemSettings::DataModel::CHardwareKeyboardTextPredictionType *this,
        unsigned __int8 *a2)
{
  unsigned int v3; // r8d
  int v5; // [rsp+50h] [rbp+8h] BYREF
  char v6; // [rsp+54h] [rbp+Ch]
  __int64 v7; // [rsp+60h] [rbp+18h]
  signed __int32 v8; // [rsp+68h] [rbp+20h] BYREF

  if ( !*((_BYTE *)this + 256) )
    SystemSettings::DataModel::CHardwareKeyboardTextPredictionType::_InitializeValue(this);
  v3 = `wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl;
  if ( (`wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl & 2) == 0 )
  {
    v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetCachedFeatureEnabledState(
                      &`wil::Feature<__WilFeatureTraits_Feature_HardwareKeyboardInlinePrediction>::GetImpl'::`2'::impl,
                      &v8);
    v3 = v7;
  }
  v5 = 4;
  v6 = 0;
  wil::details::ReportUsageToService(
    (__int64)&unk_180348970,
    0x136C84Bu,
    (v3 >> 8) & 1,
    (v3 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v5,
    0,
    3);
  *a2 = 0;
  return 0LL;
}
