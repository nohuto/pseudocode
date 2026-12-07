/*
 * XREFs of ?FallbackTelemetryCallback@WindowFrameLoggingTelemetry@@SAX_NAEBUFailureInfo@wil@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1Completer@?$static_lazy@VWindowFrameLoggingTelemetry@@@details@wil@@QEAA@XZ
 *     ?OnErrorReported@TraceLoggingProvider@wil@@MEAAX_NAEBUFailureInfo@2@@Z
 *     atexit
 */

void __fastcall WindowFrameLoggingTelemetry::FallbackTelemetryCallback(char a1, const struct wil::FailureInfo *a2)
{
  __int64 v4; // r9
  _RTL_RUN_ONCE *v5; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+28h] [rbp-10h]
  BOOL v7; // [rsp+50h] [rbp+18h] BYREF
  wil::TraceLoggingProvider *v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  if ( InitOnceBeginInitialize(&`WindowFrameLoggingTelemetry::Instance'::`2'::wrapper, 0, &v7, (LPVOID *)&v8) && v7 )
  {
    v5 = &`WindowFrameLoggingTelemetry::Instance'::`2'::wrapper;
    v8 = (wil::TraceLoggingProvider *)&qword_18014BD70;
    qword_18014BD70 = (__int64)&WindowFrameLogging::`vftable';
    atexit(_lambda_522324fbb5dde8754aa82d91ec00ee97_::_lambda_invoker_cdecl_);
    v6 = 0;
    wil::details::static_lazy<WindowFrameLoggingTelemetry>::Completer::~Completer((__int64)&v5);
  }
  wil::TraceLoggingProvider::OnErrorReported(v8, a1, a2, v4);
}
