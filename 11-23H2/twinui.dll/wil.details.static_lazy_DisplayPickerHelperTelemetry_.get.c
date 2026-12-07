/*
 * XREFs of ?get@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelemetry@@P6AXXZ@Z
 * Callers:
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z
 *     ?IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z
 * Callees:
 *     ??0TraceLoggingProvider@wil@@IEAA@XZ
 *     ??1Completer@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAA@XZ
 *     atexit
 */

_QWORD *__fastcall wil::details::static_lazy<DisplayPickerHelperTelemetry>::get(__int64 a1, void (__cdecl *a2)())
{
  _RTL_RUN_ONCE *v4; // [rsp+20h] [rbp-18h] BYREF
  int v5; // [rsp+28h] [rbp-10h]
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v7; // [rsp+50h] [rbp+18h] BYREF

  v6 = a1;
  v7 = 0LL;
  if ( InitOnceBeginInitialize(&`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper, 0, (PBOOL)&v6, (LPVOID *)&v7)
    && (_DWORD)v6 )
  {
    v4 = &`DisplayPickerHelperTelemetry::Instance'::`2'::wrapper;
    v7 = qword_180553CB8;
    wil::TraceLoggingProvider::TraceLoggingProvider((wil::TraceLoggingProvider *)qword_180553CB8);
    qword_180553CB8[0] = &TabletModeControllerTelemetry::`vftable';
    atexit(a2);
    v5 = 0;
    wil::details::static_lazy<DisplayPickerHelperTelemetry>::Completer::~Completer((__int64)&v4);
  }
  return v7;
}
