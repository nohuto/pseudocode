/*
 * XREFs of ?get@?$static_lazy@VUserLogonTraceLogging@@@details@wil@@QEAAPEAVUserLogonTraceLogging@@P6AXXZ@Z @ 0x140051200
 * Callers:
 *     ??$UserLogonCorrelationIdRegistryWriteFailure@PEAG@UserLogonTelemetry@@SAX$$QEAPEAG@Z @ 0x14004D628 (--$UserLogonCorrelationIdRegistryWriteFailure@PEAG@UserLogonTelemetry@@SAX$$QEAPEAG@Z.c)
 *     ??$UserLogonStart@PEAG@UserLogonTelemetry@@SAX$$QEAPEAG@Z @ 0x14004D6C4 (--$UserLogonStart@PEAG@UserLogonTelemetry@@SAX$$QEAPEAG@Z.c)
 * Callees:
 *     atexit @ 0x140042EF8 (atexit.c)
 *     ??1Completer@?$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ @ 0x14004EDD4 (--1Completer@-$static_lazy@VWinlogonProvider@@@details@wil@@QEAA@XZ.c)
 */

__int64 *__fastcall wil::details::static_lazy<UserLogonTraceLogging>::get(__int64 a1, void (__cdecl *a2)())
{
  __int64 v3; // rdx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  _RTL_RUN_ONCE *v6; // [rsp+20h] [rbp-18h] BYREF
  int v7; // [rsp+28h] [rbp-10h]
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v9; // [rsp+50h] [rbp+18h] BYREF

  v8 = a1;
  v9 = 0LL;
  if ( InitOnceBeginInitialize(&`UserLogonTraceLogging::Instance'::`2'::wrapper, 0, (PBOOL)&v8, (LPVOID *)&v9)
    && (_DWORD)v8 )
  {
    v6 = &`UserLogonTraceLogging::Instance'::`2'::wrapper;
    v9 = &qword_1400E3398;
    qword_1400E3398 = (__int64)&wil::TraceLoggingProvider::`vftable';
    qword_1400E33B0 = (__int64)&`UserLogonTraceLogging::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    v7 = 0;
    wil::details::static_lazy<WinlogonProvider>::Completer::~Completer(&v6, v3, v4);
  }
  return v9;
}
