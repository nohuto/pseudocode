/*
 * XREFs of ?get@?$static_lazy@VInputTraceLoggingTelemetry@@@details@wil@@QEAAPEAVInputTraceLoggingTelemetry@@P6AXXZ@Z @ 0x18029EE50
 * Callers:
 *     ?PreloadRegKeyChangedEvent@InputTraceLoggingTelemetry@@SAXPEBG00@Z @ 0x18029D650 (-PreloadRegKeyChangedEvent@InputTraceLoggingTelemetry@@SAXPEBG00@Z.c)
 * Callees:
 *     atexit @ 0x18005E12C (atexit.c)
 *     ??1Completer@?$static_lazy@VInputTraceLoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x18029A8C0 (--1Completer@-$static_lazy@VInputTraceLoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<InputTraceLoggingTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  BOOL v6; // [rsp+40h] [rbp+8h] BYREF
  int v7; // [rsp+44h] [rbp+Ch]
  __int64 *v8; // [rsp+50h] [rbp+18h] BYREF

  v7 = HIDWORD(a1);
  v8 = 0LL;
  v6 = 0;
  if ( __std_init_once_begin_initialize(&`InputTraceLoggingTelemetry::Instance'::`2'::wrapper, 0, &v6, (LPVOID *)&v8)
    && v6 )
  {
    qword_18040F0F8 = 0LL;
    dword_18040F104 = 0;
    v8 = &qword_18040F0F0;
    qword_18040F0F0 = (__int64)&InputTraceLoggingTelemetry::`vftable';
    v4 = &`InputTraceLoggingTelemetry::Instance'::`2'::wrapper;
    byte_18040F100 = 0;
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<InputTraceLoggingTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v8;
}
