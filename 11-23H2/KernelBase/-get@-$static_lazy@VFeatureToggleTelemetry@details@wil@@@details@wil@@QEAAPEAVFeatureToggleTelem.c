/*
 * XREFs of ?get@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAAPEAVFeatureToggleTelemetry@23@P6AXXZ@Z @ 0x180132DA0
 * Callers:
 *     ?ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIPEBUWilFailureCodeLocation@@PEBUWilFailureReport@@@Z @ 0x180131C80 (-ReportFeatureToggleError@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportPropert.c)
 *     ?ReportFeatureToggleUsage@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GAEBUWilFailureCodeLocation@@@Z @ 0x18013216C (-ReportFeatureToggleUsage@FeatureToggleTelemetry@details@wil@@SAXW4ReportKind@23@W4ReportPropert.c)
 *     ?ReportFeatureToggleUsageAssert@FeatureToggleTelemetry@details@wil@@SAXW4ReportProperties@23@IW4WilFailureSubscriptionIdKind@@GIAEBUWilFailureReport@@@Z @ 0x180132290 (-ReportFeatureToggleUsageAssert@FeatureToggleTelemetry@details@wil@@SAXW4ReportProperties@23@IW4.c)
 *     ?should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z @ 0x180133350 (-should_report_hash@feature_reporting_tracker@details@wil@@AEAA_NI@Z.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x180018510 (InitOnceBeginInitialize.c)
 *     atexit @ 0x18006B570 (atexit.c)
 *     ??1Completer@?$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAA@XZ @ 0x180079ECC (--1Completer@-$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

__int64 *__fastcall wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  BOOL v6; // [rsp+20h] [rbp-38h] BYREF
  _RTL_RUN_ONCE *v7; // [rsp+28h] [rbp-30h] BYREF
  int v8; // [rsp+30h] [rbp-28h]
  __int64 *v9; // [rsp+38h] [rbp-20h] BYREF

  v9 = 0LL;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureToggleTelemetry::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v9)
    && v6 )
  {
    v7 = &`wil::details::FeatureToggleTelemetry::Instance'::`2'::wrapper;
    v9 = &qword_180378E40;
    qword_180378E40 = (__int64)&wil::details::FeatureToggleTelemetry::`vftable';
    qword_180378E58 = (__int64)&`wil::details::FeatureToggleTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v8 = 0;
    wil::details::static_lazy<tip2::details::TestInProductionTelemetry>::Completer::~Completer(&v7, v3, v4);
  }
  return v9;
}
