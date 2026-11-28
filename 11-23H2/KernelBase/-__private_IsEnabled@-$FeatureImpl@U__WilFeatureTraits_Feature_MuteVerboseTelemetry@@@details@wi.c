/*
 * XREFs of ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MuteVerboseTelemetry@@@details@wil@@QEAA_NXZ @ 0x1800DDC0C
 * Callers:
 *     ?ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z @ 0x1800D9A8C (-ReportTestResult@TipTelemetryReporter@details@tip2@@SAX_NAEBUTipReportingInfo@@@Z.c)
 * Callees:
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_MuteVerboseTelemetry@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800D30C4 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_MuteVerboseTelemetry@@@d.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_MuteVerboseTelemetry@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800D9F94 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_MuteVerboseTelemetry@@@details@wil@@QEAAX.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_MuteVerboseTelemetry>::__private_IsEnabled(
        volatile signed __int32 *a1)
{
  char v2; // bl
  __int64 v3; // r8
  __int64 v4; // r9
  signed __int32 v6; // [rsp+38h] [rbp+10h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MuteVerboseTelemetry>::GetCachedFeatureEnabledState(a1, &v6);
  v2 = v6 & 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_MuteVerboseTelemetry>::ReportUsage(a1, v6 & 1, v3, v4);
  return v2;
}
