/*
 * XREFs of ?IsVisible@EdgeUiHint@@UEAA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall EdgeUiHint::IsVisible(EdgeUiHint *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 v5; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v5 = *((_QWORD *)this + 7);
  if ( v5 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 48LL))(v5);
  }
  else
  {
    return *((_QWORD *)this + 3) != 0LL;
  }
}
