/*
 * XREFs of ?report@feature_reporting_tracker@details@wil@@QEAAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@_N@Z @ 0x1800167F4
 * Callers:
 *     ?notify@failure_subscription_manager@details@wil@@QEAA?AUWilFailureReportInformation@@KAEBUWilFailureReport@@KK@Z @ 0x180016694 (-notify@failure_subscription_manager@details@wil@@QEAA-AUWilFailureReportInformation@@KAEBUWilFa.c)
 *     ?subscribe@failure_subscription_manager@details@wil@@QEAAPEAUHWILFAILUREWATCH__@@KP6AXPEAXPEBUWilFailureReport@@PEAUWilFailureReportInformation@@@Z0PEBUWilFailureSubscriptionInfo@@@Z @ 0x180133434 (-subscribe@failure_subscription_manager@details@wil@@QEAAPEAUHWILFAILUREWATCH__@@KP6AXPEAXPEBUWi.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@@Z @ 0x180131C80 (-ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportPropert.c)
 *     ?ReportFeatureToggleUsage@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GAEBUWilFailureCodeLocation@@@Z @ 0x18013216C (-ReportFeatureToggleUsage@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportPropert.c)
 *     ?ReportFeatureToggleUsageAssert@FeatureToggleTelemetry@details@wil@@SAXW4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIAEBUWilFailureReport@@@Z @ 0x180132290 (-ReportFeatureToggleUsageAssert@FeatureToggleTelemetry@details@wil@@SAXW4ReportProperties@23@IW4.c)
 *     ?fnv_update@details@wil@@YAXAEAIPEBUWilFailureCodeLocation@@@Z @ 0x180132CF4 (-fnv_update@details@wil@@YAXAEAIPEBUWilFailureCodeLocation@@@Z.c)
 *     ?fnv_update@details@wil@@YAXAEAIPEBUWilFailureReport@@@Z @ 0x180132D64 (-fnv_update@details@wil@@YAXAEAIPEBUWilFailureReport@@@Z.c)
 *     ?record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z @ 0x180133004 (-record_aggregate@feature_reporting_tracker@details@wil@@AEAAXAEAUReportAggregateValue@23@@Z.c)
 *     ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x180133350 (-should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z.c)
 */

void __fastcall wil::details::feature_reporting_tracker::report(
        wil::details::feature_reporting_tracker *a1,
        unsigned __int8 a2,
        const struct WilFailureReport *a3,
        __int64 a4,
        char a5,
        unsigned __int16 a6,
        unsigned int *a7,
        unsigned int *a8,
        char a9)
{
  unsigned int v10; // r15d
  unsigned int v11; // edi
  char v12; // r14
  unsigned int *v13; // rdx
  __int64 v14; // rcx
  _BYTE *v15; // rax
  const struct WilFailureReport *v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // rcx
  unsigned int v22[4]; // [rsp+48h] [rbp-18h] BYREF

  v10 = a4;
  v11 = a2;
  v12 = (char)a3;
  v13 = a7;
  *(_QWORD *)&v22[2] = 0LL;
  BYTE2(v22[1]) = (16 * a5) | v11 & 0xF;
  v14 = v11;
  v22[0] = a4;
  LOWORD(v22[1]) = a6;
  HIBYTE(v22[1]) = (_BYTE)a3;
  if ( !(_BYTE)v11 || (v14 = v11 - 1, v11 == 1) )
  {
    if ( a9 )
    {
      LOBYTE(a4) = a5;
      LOBYTE(v14) = v11;
      LOBYTE(v13) = (_BYTE)a3;
      wil::details::FeatureToggleTelemetry::ReportFeatureToggleUsage(v14, v13, v10, a4, a6, a7);
    }
    *(_DWORD *)a1 = (MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24;
    goto LABEL_24;
  }
  if ( v11 == 2 )
  {
    v22[2] = -2128831035;
    wil::details::fnv_update((wil::details *)&v22[2], a8, a3);
    LOBYTE(v20) = a5;
    LOBYTE(v21) = v12;
    wil::details::FeatureToggleTelemetry::ReportFeatureToggleUsageAssert(v21, v10, v20, a6, v22[2], a8);
LABEL_24:
    wil::details::feature_reporting_tracker::record_aggregate(a1, (struct wil::details::ReportAggregateValue *)v22);
    return;
  }
  if ( (v11 == 3 || v11 - 4 <= 1) && a8 )
  {
    v15 = (char *)a8 + 18;
    if ( (_BYTE)v11 == 3 )
    {
      if ( (*v15 & 4) != 0 )
        return;
    }
    else if ( (_BYTE)v11 == 4 )
    {
      if ( (*v15 & 2) != 0 )
        return;
LABEL_17:
      v22[2] = -2128831035;
      wil::details::fnv_update((wil::details *)&v22[2], a7, a3);
      wil::details::fnv_update((wil::details *)&v22[2], a8, v16);
      if ( (_BYTE)v11 == 3 || wil::details::feature_reporting_tracker::should_report_hash(a1, v22[2]) )
      {
        LOBYTE(v19) = a5;
        LOBYTE(v17) = v12;
        LOBYTE(v18) = v11;
        wil::details::FeatureToggleTelemetry::ReportFeatureToggleError(v18, v17, v10, v19, a6, v22[2], a7, a8);
      }
      goto LABEL_24;
    }
    if ( (_BYTE)v11 == 5
      && ((*v15 & 1) != 0
       || (*v15 & 8) == 0
       && (unsigned int)((MEMORY[0x7FFE0320] * (unsigned __int64)MEMORY[0x7FFE0004]) >> 24) - *(_DWORD *)a1 >= 0x7530) )
    {
      return;
    }
    goto LABEL_17;
  }
}
