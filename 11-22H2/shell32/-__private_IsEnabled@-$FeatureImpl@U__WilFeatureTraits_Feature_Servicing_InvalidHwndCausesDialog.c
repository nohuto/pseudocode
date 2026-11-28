/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InvalidHwndCausesDialogFailure@@@details@wil@@QEAA_NXZ @ 0x18011D54C
 * Callers:
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1803F4ADC (--1COperationStatusService@@EEAA@XZ.c)
 *     ?OnDestroy@IndividualConflictsDialogHWNDElement@@UEAAXXZ @ 0x180588610 (-OnDestroy@IndividualConflictsDialogHWNDElement@@UEAAXXZ.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InvalidHwndCausesDialogFailure@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18011CEC4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InvalidHwndCau.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InvalidHwndCausesDialogFailure@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18011D3F0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_InvalidHwndCausesDialogFailure@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_InvalidHwndCausesDialogFailure>::__private_IsEnabled(
        wil::details *a1)
{
  char v2; // bl
  signed __int32 v4; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_InvalidHwndCausesDialogFailure>::GetCachedFeatureEnabledState(
    a1,
    &v4);
  v2 = v4 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_InvalidHwndCausesDialogFailure>::ReportUsage(
    (__int64)a1,
    v4 & 1);
  return v2;
}
