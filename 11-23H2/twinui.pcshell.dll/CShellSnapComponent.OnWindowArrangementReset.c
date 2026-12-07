/*
 * XREFs of ?OnWindowArrangementReset@CShellSnapComponent@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?OnWindowArrangementReset@CSnapComponentTelemetry@@SAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DITest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Reset@SnapLayoutProvider@@QEAAXXZ
 *     ?Stop@OnSnappingCancelled@CSnapComponentTelemetry@@QEAAX_N@Z
 */

__int64 __fastcall CShellSnapComponent::OnWindowArrangementReset(
        SnapLayoutProvider **this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  __int64 v5; // rcx

  if ( this[55] )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_DITest>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_DITest>::GetImpl'::`2'::impl,
      1u,
      a3,
      a4);
    CSnapComponentTelemetry::OnSnappingCancelled::Stop((CSnapComponentTelemetry::OnSnappingCancelled *)(this + 130), 1u);
    CSnapComponentTelemetry::OnWindowArrangementReset(v5);
    SnapLayoutProvider::Reset(this[55]);
  }
  return 0LL;
}
