/*
 * XREFs of ?IsEnabled@NPSMDesktopShellTelemetry@@SA_NE_K@Z
 * Callers:
 *     ??$TraceDbgMsg@AEAY0BC@$$CBGAEAPEAUHWND__@@@NPSMDesktopShellTelemetry@@SAXAEAY0BC@$$CBGAEAPEAUHWND__@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VNPSMDesktopShellTelemetry@@@details@wil@@QEAA@XZ
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     atexit
 */

char __fastcall NPSMDesktopShellTelemetry::IsEnabled(char a1)
{
  _RTL_RUN_ONCE *v2; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+28h] [rbp-10h]
  BOOL v4; // [rsp+40h] [rbp+8h] BYREF
  wil::TraceLoggingProvider *v5; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v4) = a1;
  v5 = 0LL;
  if ( __std_init_once_begin_initialize(&`NPSMDesktopShellTelemetry::Instance'::`2'::wrapper, 0, &v4, (LPVOID *)&v5)
    && v4 )
  {
    v2 = &`NPSMDesktopShellTelemetry::Instance'::`2'::wrapper;
    v5 = (wil::TraceLoggingProvider *)&qword_18098ED38;
    qword_18098ED38 = (__int64)&IamTraceLogging::`vftable';
    atexit(_lambda_f99bc1824c278e72bef545089591412c_::_lambda_invoker_cdecl_);
    v3 = 0;
    wil::details::static_lazy<NPSMDesktopShellTelemetry>::Completer::~Completer(&v2);
  }
  return wil::TraceLoggingProvider::IsEnabled_(v5, 0);
}
