/*
 * XREFs of ?get@?$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAAPEAVTestInProductionTelemetry@2tip2@@P6AXXZ@Z @ 0x1800DE520
 * Callers:
 *     ?IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z @ 0x1800D7D20 (-IsEnabled@TestInProductionTelemetry@details@tip2@@SA_NE_K@Z.c)
 *     ?Provider@TestInProductionTelemetry@details@tip2@@SAQEBU_tlgProvider_t@@XZ @ 0x1800D8804 (-Provider@TestInProductionTelemetry@details@tip2@@SAQEBU_tlgProvider_t@@XZ.c)
 * Callees:
 *     InitOnceBeginInitialize @ 0x180018510 (InitOnceBeginInitialize.c)
 *     atexit @ 0x18006B570 (atexit.c)
 *     ??1Completer@?$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAA@XZ @ 0x180079ECC (--1Completer@-$static_lazy@VTestInProductionTelemetry@details@tip2@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<tip2::details::TestInProductionTelemetry>::get(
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
         &`tip2::details::TestInProductionTelemetry::Instance'::`2'::wrapper,
         0,
         (PBOOL)&v8,
         (LPVOID *)&v9)
    && (_DWORD)v8 )
  {
    v6 = &`tip2::details::TestInProductionTelemetry::Instance'::`2'::wrapper;
    v9 = &qword_1803793E0;
    qword_1803793E0 = (__int64)&tip2::details::TestInProductionTelemetry::`vftable';
    qword_1803793F8 = (__int64)&`tip2::details::TestInProductionTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<tip2::details::TestInProductionTelemetry>::Completer::~Completer(&v6, v3, v4);
  }
  return v9;
}
