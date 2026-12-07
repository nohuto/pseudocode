/*
 * XREFs of ?IsEnabled@DisplayPickerHelperTelemetry@@SA_NE_K@Z
 * Callers:
 *     ?DisconnectDisplay@@YAJPEAUHSTRING__@@K@Z
 * Callees:
 *     ?get@?$static_lazy@VDisplayPickerHelperTelemetry@@@details@wil@@QEAAPEAVDisplayPickerHelperTelemetry@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 */

char __fastcall DisplayPickerHelperTelemetry::IsEnabled(__int64 a1)
{
  wil::TraceLoggingProvider *v1; // rax

  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DisplayPickerHelperTelemetry>::get(
                                      a1,
                                      (void (__cdecl *)())_lambda_4be4737641146cd16eada94a96a21f38_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v1, 0);
}
