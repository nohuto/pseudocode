/*
 * XREFs of ?WasAlreadyReportedToTelemetry@OnLastProcessPromotion@FeatureTuningDockedTelemetry@details@fc@@MEAA_NJ@Z @ 0x1800E56C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion::WasAlreadyReportedToTelemetry(
        fc::details::FeatureTuningDockedTelemetry::OnLastProcessPromotion *this,
        int a2)
{
  bool v2; // zf

  v2 = `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen == a2;
  `wil::TraceLoggingProvider::WasAlreadyReportedToTelemetry'::`2'::s_lastFailureSeen = a2;
  return v2;
}
