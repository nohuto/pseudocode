/*
 * XREFs of ?PITRTelemetryIsEnabled@@YAHXZ
 * Callers:
 *     ?PITRTelemetryLogInterfaceCreation@@YAXJK@Z
 *     ?PITRTelemetryLogSettingsInterfaceCreation@@YAXJK@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 */

_BOOL8 PITRTelemetryIsEnabled(void)
{
  _BOOL8 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore>::GetImpl'::`2'::impl);
  result = 0LL;
  if ( dword_18040DD30 )
  {
    return (unsigned int)dword_1803EBBF8 > 4;
  }
  return result;
}
