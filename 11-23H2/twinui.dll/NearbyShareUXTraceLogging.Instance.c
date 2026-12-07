/*
 * XREFs of ?Instance@NearbyShareUXTraceLogging@@KAPEAV1@XZ
 * Callers:
 *     ?TraceLoggingError@NearbyShareUXTraceLogging@@SAXPEBDZZ
 *     ?TraceLoggingInfo@NearbyShareUXTraceLogging@@SAXPEBDZZ
 * Callees:
 *     ??1Completer@?$static_lazy@VNearbyShareUXTraceLogging@@@details@wil@@QEAA@XZ
 *     atexit
 */

struct NearbyShareUXTraceLogging *NearbyShareUXTraceLogging::Instance(void)
{
  _RTL_RUN_ONCE *v1; // [rsp+20h] [rbp-18h] BYREF
  int v2; // [rsp+28h] [rbp-10h]
  BOOL fPending; // [rsp+40h] [rbp+8h] BYREF
  LPVOID Context; // [rsp+48h] [rbp+10h] BYREF

  Context = 0LL;
  if ( InitOnceBeginInitialize(&`NearbyShareUXTraceLogging::Instance'::`2'::wrapper, 0, &fPending, &Context) && fPending )
  {
    v1 = &`NearbyShareUXTraceLogging::Instance'::`2'::wrapper;
    Context = &qword_1805535F8;
    qword_1805535F8 = (__int64)&TabletModeControllerTelemetry::`vftable';
    atexit(_lambda_dc643ab10e01a834bb6f58bc63a3ee6c_::_lambda_invoker_cdecl_);
    v2 = 0;
    wil::details::static_lazy<NearbyShareUXTraceLogging>::Completer::~Completer((__int64)&v1);
  }
  return (struct NearbyShareUXTraceLogging *)Context;
}
