/*
 * XREFs of wistd::__function::__func__lambda_cbe73aea874fe1fe9d0f78fb3cc6c12f__void___cdecl(bool_const_&)_::operator()
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchGestureEducation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?TabletPostureWnfEventRaised_@TabletModeControllerTelemetry@@QEAAX_N@Z
 */

void __fastcall wistd::__function::__func__lambda_cbe73aea874fe1fe9d0f78fb3cc6c12f__void___cdecl_bool_const____::operator()(
        __int64 a1,
        char *a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  int *v6; // r9
  TabletModeControllerTelemetry *v7; // rcx
  __int64 v8; // rax

  if ( TabletModeControllerTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v4,
      (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletPostureWnfEventRaised_(v7, *a2);
  }
  v8 = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(v8 + 780) != *a2 )
  {
    *(_BYTE *)(v8 + 780) = *a2;
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchGestureEducation>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_TouchGestureEducation>::GetImpl'::`2'::impl,
      1u,
      v5,
      v6);
  }
}
