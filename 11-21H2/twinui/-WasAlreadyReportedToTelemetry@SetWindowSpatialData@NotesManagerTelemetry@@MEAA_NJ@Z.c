/*
 * XREFs of ?WasAlreadyReportedToTelemetry@SetWindowSpatialData@NotesManagerTelemetry@@MEAA_NJ@Z @ 0x1802E1AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall NotesManagerTelemetry::SetWindowSpatialData::WasAlreadyReportedToTelemetry(
        NotesManagerTelemetry::SetWindowSpatialData *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}
