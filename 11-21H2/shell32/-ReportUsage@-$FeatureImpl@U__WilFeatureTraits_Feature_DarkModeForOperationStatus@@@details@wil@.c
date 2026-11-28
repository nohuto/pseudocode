/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180375A14
 * Callers:
 *     ?_InitializeColors@COperationStatusTileRateChart@@AEAAXXZ @ 0x18016B972 (-_InitializeColors@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ??0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z @ 0x18036D388 (--0COperationStatusTileRateChart@@AEAA@KPEAVCChartView@@W4OPERATION_TYPE@@@Z.c)
 *     ?Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z @ 0x18036F11C (-Create@OperationTileHost@@SAJPEAUHWND__@@_NIPEAVElement@DirectUI@@PEAKPEAPEAV34@@Z.c)
 *     ?OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z @ 0x1803734F0 (-OnMessage@COperationStatusService@@EEAAJI_K_JPEA_J@Z.c)
 *     ?OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z @ 0x180373C80 (-OnWmSettingChanged@OperationTileHost@@UEAAX_K_J@Z.c)
 *     ?ThemeChange@COperationStatusTileRateChart@@QEAAXXZ @ 0x180376414 (-ThemeChange@COperationStatusTileRateChart@@QEAAXXZ.c)
 *     ?_EnsureStatusView@COperationStatusService@@AEAAJXZ @ 0x180379B40 (-_EnsureStatusView@COperationStatusService@@AEAAJXZ.c)
 *     ?_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ @ 0x18037AE00 (-_GetScannerLightColor@COperationStatusTileRateChart@@AEAAKXZ.c)
 *     ?_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ @ 0x1803828A0 (-_Uninitialize@COperationStatusTileRateChart@@AEAAXXZ.c)
 *     ?_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ @ 0x180382B74 (-_UpdateChartViewThemeState@COperationStatusTileRateChart@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x180116000 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStatus@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x18036FF4C (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_DarkModeForOperationStat.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2)
{
  __int64 v2; // r8
  int v4; // edi
  __int64 v5; // [rsp+40h] [rbp-28h] BYREF
  int v6; // [rsp+48h] [rbp-20h] BYREF
  char v7; // [rsp+4Ch] [rbp-1Ch]

  LODWORD(v2) = *a1;
  v4 = a2;
  if ( (*a1 & 2) == 0 )
  {
    v2 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DarkModeForOperationStatus>::GetCachedFeatureEnabledState(
                      a1,
                      (signed __int32 *)&v5);
    v5 = v2;
  }
  v6 = 0;
  v7 = 0;
  wil::details::ReportUsageToService(
    (__int64)(a1 + 2),
    0x1BA6F4Cu,
    ((unsigned int)v2 >> 8) & 1,
    ((unsigned int)v2 >> 9) & 1,
    (const struct FEATURE_LOGGED_TRAITS *)&v6,
    v4,
    3,
    1uLL);
}
