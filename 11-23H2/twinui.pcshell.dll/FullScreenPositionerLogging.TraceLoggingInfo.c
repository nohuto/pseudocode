/*
 * XREFs of ?TraceLoggingInfo@FullScreenPositionerLogging@@SAXPEBDZZ
 * Callers:
 *     ?PositionView@FullScreenPositioner@@AEAAXPEAUIApplicationView@@W4PositionViewShowOperation@1@_N@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VFullScreenPositionerLogging@@@details@wil@@QEAA@XZ
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z
 *     atexit
 */

void FullScreenPositionerLogging::TraceLoggingInfo(const char *a1, ...)
{
  BOOL fPending; // [rsp+20h] [rbp-20h] BYREF
  LPVOID Context; // [rsp+28h] [rbp-18h] BYREF
  _RTL_RUN_ONCE *v3; // [rsp+30h] [rbp-10h] BYREF
  int v4; // [rsp+38h] [rbp-8h]
  va_list va; // [rsp+68h] [rbp+28h] BYREF

  va_start(va, a1);
  Context = 0LL;
  if ( __std_init_once_begin_initialize(&`FullScreenPositionerLogging::Instance'::`2'::wrapper, 0, &fPending, &Context)
    && fPending )
  {
    v3 = &`FullScreenPositionerLogging::Instance'::`2'::wrapper;
    Context = &qword_18098F488;
    qword_18098F488 = (__int64)&IamTraceLogging::`vftable';
    atexit(_lambda_868f7fa048835520b2023eeceda2fa98_::_lambda_invoker_cdecl_);
    v4 = 0;
    wil::details::static_lazy<FullScreenPositionerLogging>::Completer::~Completer((__int64)&v3);
  }
  wil::TraceLoggingProvider::ReportTraceLoggingMessage((wil::TraceLoggingProvider *)Context, a1, va);
}
