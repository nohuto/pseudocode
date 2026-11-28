/*
 * XREFs of ?IsEnabled@OverlayModeTelemetry@@SA_NE_K@Z @ 0x1801ADF48
 * Callers:
 *     ??$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetry@@SAXAEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@Z @ 0x1801AAE3C (--$ResizeCompactOverlayModeView@AEAPEAUIApplicationView@@AEAUtagSIZE@@AEBU2@@OverlayModeTelemetr.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x18003ED78 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z.c)
 *     ??1Completer@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ @ 0x18008F168 (--1Completer@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     atexit @ 0x18009AB18 (atexit.c)
 */

char __fastcall OverlayModeTelemetry::IsEnabled(char a1)
{
  _RTL_RUN_ONCE *v2; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+28h] [rbp-10h]
  BOOL v4; // [rsp+40h] [rbp+8h] BYREF
  wil::TraceLoggingProvider *v5; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v4) = a1;
  v5 = 0LL;
  if ( InitOnceBeginInitialize(&`OverlayModeTelemetry::Instance'::`2'::wrapper, 0, &v4, (LPVOID *)&v5) && v4 )
  {
    v2 = &`OverlayModeTelemetry::Instance'::`2'::wrapper;
    v5 = (wil::TraceLoggingProvider *)&qword_1805544C0;
    qword_1805544C0 = (__int64)&TabletModeControllerTelemetry::`vftable';
    atexit(_lambda_8525b814e3f03e57e1585ff149162539_::_lambda_invoker_cdecl_);
    v3 = 0;
    wil::details::static_lazy<TabletModeControllerTelemetry>::Completer::~Completer((__int64)&v2);
  }
  return wil::TraceLoggingProvider::IsEnabled_(v5, 0);
}
