/*
 * XREFs of _dynamic_initializer_for__g_header_init_ResultLoggingInitialize__ @ 0x1800012C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@_E@Z @ 0x18009B4CC (-SetResultTelemetryFallback@wil@@YAXP6AX_NAEBUFailureInfo@1@@_E@Z.c)
 */

__int64 dynamic_initializer_for__g_header_init_ResultLoggingInitialize__()
{
  __int64 result; // rax

  result = wil::SetResultTelemetryFallback();
  g_header_init_ResultLoggingInitialize = 1;
  return result;
}
