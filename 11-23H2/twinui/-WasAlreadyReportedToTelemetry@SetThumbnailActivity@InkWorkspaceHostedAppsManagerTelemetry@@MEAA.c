/*
 * XREFs of ?WasAlreadyReportedToTelemetry@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@MEAA_NJ@Z @ 0x1802E0A50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity::WasAlreadyReportedToTelemetry(
        InkWorkspaceHostedAppsManagerTelemetry::SetThumbnailActivity *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}
