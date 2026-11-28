/*
 * XREFs of ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800C58A0
 * Callers:
 *     ?notify@failure_subscription_manager@details@wil@@QEAA?AUWilFailureReportInformation@@KAEBUWilFailureReport@@KK@Z @ 0x1800B03E0 (-notify@failure_subscription_manager@details@wil@@QEAA-AUWilFailureReportInformation@@KAEBUWilFa.c)
 *     ?subscribe@failure_subscription_manager@details@wil@@QEAAPEAUHWILFAILUREWATCH__@@KP6AXPEAXPEBUWilFailureReport@@PEAUWilFailureReportInformation@@@Z0PEBUWilFailureSubscriptionInfo@@@Z @ 0x1800E0A84 (-subscribe@failure_subscription_manager@details@wil@@QEAAPEAUHWILFAILUREWATCH__@@KP6AXPEAXPEBUWi.c)
 * Callees:
 *     ?ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@@Z @ 0x180130868 (-ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportPropert.c)
 *     ?ReportFeatureToggleUsage@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GAEBUWilFailureCodeLocation@@@Z @ 0x180130D68 (-ReportFeatureToggleUsage@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportPropert.c)
 *     ?ReportFeatureToggleUsageAssert@FeatureToggleTelemetry@details@wil@@SAXW4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIAEBUWilFailureReport@@@Z @ 0x180130E84 (-ReportFeatureToggleUsageAssert@FeatureToggleTelemetry@details@wil@@SAXW4ReportProperties@23@IW4.c)
 *     ?fnv_update@details@wil@@YAXAEAIPEBUWilFailureCodeLocation@@@Z @ 0x180131884 (-fnv_update@details@wil@@YAXAEAIPEBUWilFailureCodeLocation@@@Z.c)
 *     ?fnv_update@details@wil@@YAXAEAIPEBUWilFailureReport@@@Z @ 0x1801318F4 (-fnv_update@details@wil@@YAXAEAIPEBUWilFailureReport@@@Z.c)
 *     ?record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z @ 0x180131AE0 (-record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z.c)
 *     ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x180131D80 (-should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

void __fastcall wil::details::feature_reporting_tracker::report(
        wil::details::feature_reporting_tracker *a1,
        unsigned __int8 a2,
        const struct WilFailureReport *a3,
        unsigned int a4,
        unsigned __int8 a5,
        unsigned __int16 a6,
        unsigned int *a7,
        unsigned int *a8,
        char a9)
{
  unsigned __int16 v10; // bp
  unsigned __int8 v12; // r15
  __int16 v14; // ax
  const struct WilFailureReport *v15; // r8
  const struct WilFailureReport *v16; // r8
  unsigned int v17[4]; // [rsp+48h] [rbp-60h] BYREF

  v10 = a6;
  *(_OWORD *)v17 = 0LL;
  v12 = (unsigned __int8)a3;
  v17[0] = a4;
  LOWORD(v17[1]) = a6;
  HIBYTE(v17[1]) = (_BYTE)a3;
  BYTE2(v17[1]) = (16 * a5) ^ (a2 ^ (16 * a5)) & 0xF;
  if ( a2 != 5 )
  {
    if ( !a2 || a2 == 1 )
    {
      if ( a9 )
        wil::details::FeatureToggleTelemetry::ReportFeatureToggleUsage(a2, (unsigned __int8)a3, a4, a5, a6, a7);
      *(_DWORD *)a1 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
      goto LABEL_25;
    }
    if ( a2 == 2 )
    {
      v17[2] = -2128831035;
      wil::details::fnv_update((wil::details *)&v17[2], a8, a3);
      wil::details::FeatureToggleTelemetry::ReportFeatureToggleUsageAssert(v12, a4, a5, a6, v17[2], a8);
      goto LABEL_25;
    }
    if ( (unsigned int)a2 - 3 >= 2 )
      return;
  }
  if ( !a8 )
    return;
  if ( a2 == 3 )
  {
    if ( (*((_BYTE *)a8 + 18) & 4) != 0 )
      return;
    v17[2] = -2128831035;
    wil::details::fnv_update((wil::details *)&v17[2], a7, a3);
    wil::details::fnv_update((wil::details *)&v17[2], a8, v15);
    goto LABEL_24;
  }
  if ( a2 == 4 )
  {
    if ( (*((_BYTE *)a8 + 18) & 2) != 0 )
      return;
LABEL_18:
    v17[2] = -2128831035;
    wil::details::fnv_update((wil::details *)&v17[2], a7, a3);
    wil::details::fnv_update((wil::details *)&v17[2], a8, v16);
    if ( wil::details::feature_reporting_tracker::should_report_hash(a1, v17[2]) )
    {
      v10 = a6;
LABEL_24:
      wil::details::FeatureToggleTelemetry::ReportFeatureToggleError(a2, v12, a4, a5, v10, v17[2], a7, a8);
    }
LABEL_25:
    wil::details::feature_reporting_tracker::record_aggregate(a1, (struct wil::details::ReportAggregateValue *)v17);
    return;
  }
  if ( a2 != 5 )
    goto LABEL_18;
  v14 = *((_WORD *)a8 + 9);
  if ( (v14 & 1) == 0
    && ((v14 & 8) != 0
     || (unsigned int)((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24) - *(_DWORD *)a1 < 0x7530) )
  {
    goto LABEL_18;
  }
}
