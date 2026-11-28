/*
 * XREFs of ?get@?$static_lazy@VTestInProductionEnrichedTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProductionEnrichedTelemetry@2tip2@@P6AXXZ@Z @ 0x180177388
 * Callers:
 *     ??$CorruptDataDetected@AEBIAEBEAEBGAEBIAEBI@TestInProductionEnrichedTelemetry@details@tip2@@SAXAEBIAEBEAEBG00@Z @ 0x18015CD38 (--$CorruptDataDetected@AEBIAEBEAEBGAEBIAEBI@TestInProductionEnrichedTelemetry@details@tip2@@SAXA.c)
 *     ?ReportEnrichedAggregateMetrics@TestInProductionEnrichedTelemetry@details@tip2@@SAX_JPEBU_GUID@@PEBIPEBEPEBG2222PEB_KG@Z @ 0x180175668 (-ReportEnrichedAggregateMetrics@TestInProductionEnrichedTelemetry@details@tip2@@SAX_JPEBU_GUID@@.c)
 *     ?TraceLoggingError@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ @ 0x1801767FC (-TraceLoggingError@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ.c)
 *     ?TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ @ 0x180176844 (-TraceLoggingInfo@TestInProductionEnrichedTelemetry@details@tip2@@SAXPEBDZZ.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x18001B1E0 (InitOnceBeginInitialize.c)
 *     atexit @ 0x1800AF5E0 (atexit.c)
 *     ??1Completer@?$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAA@XZ @ 0x18011FBC4 (--1Completer@-$static_lazy@VFeatureToggleTelemetry@details@wil@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<tip2::details::TestInProductionEnrichedTelemetry>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  BOOL v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+44h] [rbp+Ch]
  __int64 *v10; // [rsp+50h] [rbp+18h] BYREF

  v9 = HIDWORD(a1);
  v10 = 0LL;
  v8 = 0;
  if ( InitOnceBeginInitialize(
         &`tip2::details::TestInProductionEnrichedTelemetry::Instance'::`2'::wrapper,
         0,
         &v8,
         (LPVOID *)&v10)
    && v8 )
  {
    qword_1803B38E8 = 0LL;
    dword_1803B38F4 = 0;
    v10 = &qword_1803B38E0;
    qword_1803B38E0 = (__int64)&tip2::details::TestInProductionTelemetry::`vftable';
    v6 = &`tip2::details::TestInProductionEnrichedTelemetry::Instance'::`2'::wrapper;
    byte_1803B38F0 = 0;
    qword_1803B38F8 = (__int64)&`tip2::details::TestInProductionEnrichedTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<wil::details::FeatureToggleTelemetry>::Completer::~Completer(&v6, v3, v4);
  }
  return v10;
}
