/*
 * XREFs of ?TraceLoggingInfo@PlayToReceiverManagerTelemetry@@SAXPEBDZZ @ 0x180043200
 * Callers:
 *     ?_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV?$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z @ 0x1800C1A0C (-_OnShellRunning@CPlayToReceiverManager@@AEAAJAEBV-$ComPtr@UIWeakReference@@@WRL@Microsoft@@@Z.c)
 * Callees:
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x18004134C (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     ?get@?$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAAPEAVPlayToReceiverManagerTelemetry@@P6AXXZ@Z @ 0x180042230 (-get@-$static_lazy@VPlayToReceiverManagerTelemetry@@@details@wil@@QEAAPEAVPlayToReceiverManagerT.c)
 */

void PlayToReceiverManagerTelemetry::TraceLoggingInfo(const char *a1, ...)
{
  wil::TraceLoggingProvider *v1; // rax
  va_list va; // [rsp+38h] [rbp+10h] BYREF

  va_start(va, a1);
  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<PlayToReceiverManagerTelemetry>::get(
                                      (__int64)a1,
                                      (void (__cdecl *)())_lambda_c3f155553e6b35b2bf2efd08c4a75a2e_::_lambda_invoker_cdecl_);
  wil::TraceLoggingProvider::ReportTraceLoggingMessage(v1, a1, va);
}
