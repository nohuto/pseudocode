/*
 * XREFs of ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x18022B934
 * Callers:
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18022B964 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x1802C2728 (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelatio_ea_1802C2728.c)
 * Callees:
 *     ??$make_unique_nothrow@VTraceLoggingCorrelationVector@@$$V@wil@@YA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@XZ @ 0x1800AB29C (--$make_unique_nothrow@VTraceLoggingCorrelationVector@@$$V@wil@@YA-AV-$unique_ptr@VTraceLoggingC.c)
 *     ?Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z @ 0x180225938 (-Extend@TraceLoggingCorrelationVector@@SAPEAV1@PEBD_N@Z.c)
 */

struct TraceLoggingCorrelationVector **__fastcall TelemetryCorrelationVector::Make(
        struct TraceLoggingCorrelationVector **a1,
        const char *a2)
{
  if ( a2 )
    *a1 = TraceLoggingCorrelationVector::Extend(a2, (__int64)a2);
  else
    wil::make_unique_nothrow<TraceLoggingCorrelationVector,>(a1);
  return a1;
}
