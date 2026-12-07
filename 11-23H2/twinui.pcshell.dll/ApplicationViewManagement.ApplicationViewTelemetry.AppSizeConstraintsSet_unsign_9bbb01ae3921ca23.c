/*
 * XREFs of ??$AppSizeConstraintsSet@AEAIAEBUCSize@Geometry@@AEBU12@@ApplicationViewTelemetry@ApplicationViewManagement@@SAXAEAIAEBUCSize@Geometry@@1@Z
 * Callers:
 *     ?SetSizeConstraintsForDpi@AppSizeConstraintsCache@@EEAAJIAEBUAPP_SIZE_CONSTRAINTS@@@Z
 * Callees:
 *     ?AppSizeConstraintsSet_@ApplicationViewTelemetry@ApplicationViewManagement@@QEAAXIUtagSIZE@@0@Z
 *     ?get@?$static_lazy@VApplicationViewTelemetry@ApplicationViewManagement@@@details@wil@@QEAAPEAVApplicationViewTelemetry@ApplicationViewManagement@@P6AXXZ@Z
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z
 */

void __fastcall ApplicationViewManagement::ApplicationViewTelemetry::AppSizeConstraintsSet<unsigned int &,Geometry::CSize const &,Geometry::CSize const &>(
        int *a1,
        struct tagSIZE *a2,
        struct tagSIZE *a3)
{
  __int64 *v6; // rax
  __int64 v7; // rcx
  ApplicationViewManagement::ApplicationViewTelemetry *v8; // rcx

  v6 = wil::details::static_lazy<ApplicationViewManagement::ApplicationViewTelemetry>::get(
         (__int64)a1,
         (void (__cdecl *)())_lambda_2a778f8121aa305892535f3550c397a2_::_lambda_invoker_cdecl_);
  if ( wil::TraceLoggingProvider::IsEnabled_((wil::TraceLoggingProvider *)v6, 0) )
  {
    wil::details::static_lazy<ApplicationViewManagement::ApplicationViewTelemetry>::get(
      v7,
      (void (__cdecl *)())_lambda_2a778f8121aa305892535f3550c397a2_::_lambda_invoker_cdecl_);
    ApplicationViewManagement::ApplicationViewTelemetry::AppSizeConstraintsSet_(v8, *a1, *a2, *a3);
  }
}
