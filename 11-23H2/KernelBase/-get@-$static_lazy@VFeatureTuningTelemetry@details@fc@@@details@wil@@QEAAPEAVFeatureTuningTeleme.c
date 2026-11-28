/*
 * XREFs of ?get@?$static_lazy@VFeatureTuningTelemetry@details@fc@@@details@wil@@QEAAPEAVFeatureTuningTelemetry@2fc@@P6AXXZ@Z @ 0x1800E691C
 * Callers:
 *     ?Provider@FeatureTuningTelemetry@details@fc@@SAQEBU_tlgProvider_t@@XZ @ 0x1800E4ABC (-Provider@FeatureTuningTelemetry@details@fc@@SAQEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x180018510 (InitOnceBeginInitialize.c)
 *     atexit @ 0x18006B570 (atexit.c)
 *     ??1Completer@?$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAA@XZ @ 0x180079ECC (--1Completer@-$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<fc::details::FeatureTuningTelemetry>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( InitOnceBeginInitialize(
         &`fc::details::FeatureTuningTelemetry::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v8,
         (LPVOID *)&v9)
    && (_DWORD)v8 )
  {
    v6 = &`fc::details::FeatureTuningTelemetry::Instance'::`2'::wrapper;
    v9 = &qword_180379718;
    qword_180379718 = (__int64)&tip2::details::TestInProductionTelemetry::`vftable';
    qword_180379730 = (__int64)&`fc::details::FeatureTuningTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<tip2::details::TestInProductionTelemetry>::Completer::~Completer(&v6, v3, v4);
  }
  return v9;
}
