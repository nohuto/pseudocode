/*
 * XREFs of ?get@?$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip@@P6AXXZ@Z @ 0x1800B3DF8
 * Callers:
 *     ?ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ @ 0x18005FCFC (-ReportCachedResults@ShutdownTestReporter@details@tip@@QEAAXXZ.c)
 *     ?Provider@TestInProductionTelemetry@details@tip@@SAQEBU_tlgProvider_t@@XZ @ 0x18007E234 (-Provider@TestInProductionTelemetry@details@tip@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip@@SAXPEBIPEBEPEBG0000G@Z @ 0x180140384 (-ReportTestAggregateMetrics@TestInProductionTelemetry@details@tip@@SAXPEBIPEBEPEBG0000G@Z.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x18000F690 (InitOnceBeginInitialize.c)
 *     atexit @ 0x18006FC90 (atexit.c)
 *     ??1Completer@?$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAA@XZ @ 0x18007A36C (--1Completer@-$static_lazy@VTestInProductionTelemetry@details@tip@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<tip::details::TestInProductionTelemetry>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  __int64 v4; // rdx
  void (*v5)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  LPINIT_ONCE v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( InitOnceBeginInitialize(
         &`tip::details::TestInProductionTelemetry::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v8,
         (LPVOID *)&v9)
    && (_DWORD)v8 )
  {
    v6 = &`tip::details::TestInProductionTelemetry::Instance'::`2'::wrapper;
    v9 = &qword_18033AF90;
    qword_18033AF90 = (__int64)&tip::details::TestInProductionTelemetry::`vftable';
    qword_18033AFA8 = (__int64)&`tip::details::TestInProductionTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<tip::details::TestInProductionTelemetry>::Completer::~Completer(&v6, v4, v5);
  }
  return v9;
}
