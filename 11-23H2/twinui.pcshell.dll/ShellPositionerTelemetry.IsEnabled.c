/*
 * XREFs of ?IsEnabled@ShellPositionerTelemetry@@SA_NE_K@Z
 * Callers:
 *     ??$PositionViewForActivation@AEAPEAUIApplicationView@@AEBW4SHELL_POSITIONER_TYPE@@@ShellPositionerTelemetry@@SAXAEAPEAUIApplicationView@@AEBW4SHELL_POSITIONER_TYPE@@@Z
 * Callees:
 *     ??1Completer@?$static_lazy@VTabletModeTelemetry@@@details@wil@@QEAA@XZ
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 *     atexit
 */

char __fastcall ShellPositionerTelemetry::IsEnabled(char a1)
{
  _RTL_RUN_ONCE *v2; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+28h] [rbp-10h]
  BOOL v4; // [rsp+40h] [rbp+8h] BYREF
  wil::TraceLoggingProvider *v5; // [rsp+48h] [rbp+10h] BYREF

  LOBYTE(v4) = a1;
  v5 = 0LL;
  if ( __std_init_once_begin_initialize(&`ShellPositionerTelemetry::Instance'::`2'::wrapper, 0, &v4, (LPVOID *)&v5)
    && v4 )
  {
    v2 = &`ShellPositionerTelemetry::Instance'::`2'::wrapper;
    v5 = (wil::TraceLoggingProvider *)&qword_18098EA48;
    qword_18098EA48 = (__int64)&IamTraceLogging::`vftable';
    atexit(_lambda_8642547911a9ee42fdc61caf8f8cd99f_::_lambda_invoker_cdecl_);
    v3 = 0;
    wil::details::static_lazy<TabletModeTelemetry>::Completer::~Completer((__int64)&v2);
  }
  return wil::TraceLoggingProvider::IsEnabled_(v5, 0);
}
