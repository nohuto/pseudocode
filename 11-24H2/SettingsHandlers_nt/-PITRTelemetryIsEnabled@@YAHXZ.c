/*
 * XREFs of ?PITRTelemetryIsEnabled@@YAHXZ @ 0x180291380
 * Callers:
 *     ?PITRTelemetryLogInterfaceCreation@@YAXJK@Z @ 0x1802913B4 (-PITRTelemetryLogInterfaceCreation@@YAXJK@Z.c)
 *     ?PITRTelemetryLogSettingsInterfaceCreation@@YAXJK@Z @ 0x180291450 (-PITRTelemetryLogSettingsInterfaceCreation@@YAXJK@Z.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18014D97C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_PointInTimeRestore@@@de.c)
 */

_BOOL8 PITRTelemetryIsEnabled(void)
{
  _BOOL8 result; // rax

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_PointInTimeRestore>::GetImpl'::`2'::impl);
  result = 0LL;
  if ( dword_18040DD30 )
    return (unsigned int)dword_1803EBBF8 > 4;
  return result;
}
