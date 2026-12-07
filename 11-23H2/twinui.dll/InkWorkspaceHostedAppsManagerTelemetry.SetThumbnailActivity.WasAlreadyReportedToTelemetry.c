/*
 * XREFs of ?WasAlreadyReportedToTelemetry@SetThumbnailActivity@InkWorkspaceHostedAppsManagerTelemetry@@MEAA_NJ@Z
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
