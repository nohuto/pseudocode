/*
 * XREFs of ??$CourtesyEngineBlocked@PEBGI@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEAI@Z
 * Callers:
 *     ?ActivateCreative@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJUSOFTLANDING_CREATIVE@2345@@Z
 *     ?OnMessage@CSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAJI_K_J@Z
 * Callees:
 *     ?CourtesyEngineBlocked_@SoftLandingTelemetry@@QEBAXPEBGI@Z
 *     ?get@?$static_lazy@VSoftLandingTelemetry@@@details@wil@@QEAAPEAVSoftLandingTelemetry@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 */

void __fastcall SoftLandingTelemetry::CourtesyEngineBlocked<unsigned short const *,unsigned int>(
        const unsigned __int16 **a1,
        int *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  __int64 v5; // rcx
  SoftLandingTelemetry *v6; // rcx

  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<SoftLandingTelemetry>::get(
                                      (__int64)a1,
                                      (void (__cdecl *)())_lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, 0) )
  {
    wil::details::static_lazy<SoftLandingTelemetry>::get(
      v5,
      (void (__cdecl *)())_lambda_a2cfd64541af8b208f83b916384b7570_::_lambda_invoker_cdecl_);
    SoftLandingTelemetry::CourtesyEngineBlocked_(v6, *a1, *a2);
  }
}
