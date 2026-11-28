/*
 * XREFs of ?WasAlreadyReportedToTelemetry@Execute@RunDialogLoggingTelemetry@@MEAA_NJ@Z @ 0x18006C770
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall RunDialogLoggingTelemetry::Execute::WasAlreadyReportedToTelemetry(
        RunDialogLoggingTelemetry::Execute *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}
