/*
 * XREFs of wistd::__function::__func__lambda_302562c65c11190f851c0f1a0a220d65__void___cdecl(bool_const_&)_::operator() @ 0x1800C2A10
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18003C6F8 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 *     ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x1800411E8 (-IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z.c)
 *     ?TabletPostureWnfEventRaised_@TabletModeControllerTelemetry@@QEAAX_N@Z @ 0x18008C7E8 (-TabletPostureWnfEventRaised_@TabletModeControllerTelemetry@@QEAAX_N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TouchGestureEducation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803D82B8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TouchGestureEducation@@@details@wil@@QEAA.c)
 */

__int64 __fastcall wistd::__function::__func__lambda_302562c65c11190f851c0f1a0a220d65__void___cdecl_bool_const____::operator()(
        __int64 a1,
        char *a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  TabletModeControllerTelemetry *v6; // rcx
  __int64 result; // rax

  if ( TabletModeControllerTelemetry::IsEnabled(a1) )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(
      v5,
      (void (__cdecl *)())_lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
    TabletModeControllerTelemetry::TabletPostureWnfEventRaised_(v6, *a2);
  }
  result = *(_QWORD *)(a1 + 8);
  if ( *(_BYTE *)(result + 780) != *a2 )
  {
    *(_BYTE *)(result + 780) = *a2;
    LOBYTE(v4) = 1;
    return wil::details::FeatureImpl<__WilFeatureTraits_Feature_TouchGestureEducation>::ReportUsage(
             &`wil::Feature<__WilFeatureTraits_Feature_TouchGestureEducation>::GetImpl'::`2'::impl,
             v4);
  }
  return result;
}
