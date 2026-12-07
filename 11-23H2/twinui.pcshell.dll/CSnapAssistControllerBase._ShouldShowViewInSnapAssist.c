/*
 * XREFs of ?_ShouldShowViewInSnapAssist@CSnapAssistControllerBase@@IEAA_NPEAUIImmersiveMonitor@@PEAUIApplicationView@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@@Z
 * Callers:
 *     ?_CollectItemsForSnapAssist@CSnapAssistControllerBase@@IEAAJPEAUIImmersiveMonitor@@AEBV?$vector@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@@std@@@std@@PEAUIAppLayout@@PEAPEAUIObjectCollection@@@Z
 * Callees:
 *     ?_IsTabletMode@CSnapAssistControllerBase@@IEAA_NXZ
 *     ?IsSnappableWindow@SnapLayoutHelpers@@YA_NPEAUIApplicationView@@PEAUIImmersiveMonitor@@_NPEAUIVirtualDesktopManagerInternal@@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ETUpdate@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 *     std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_ISnappedWindow_________lambda_bb885f2e06808031bc3cd483122bbe8b___
 */

char __fastcall CSnapAssistControllerBase::_ShouldShowViewInSnapAssist(
        CSnapAssistControllerBase *this,
        _QWORD *a2,
        SnapLayoutHelpers *a3,
        int *a4,
        __int64 a5)
{
  __int64 v8; // r8
  int *v9; // r9
  __int64 *v10; // rbx
  struct IImmersiveMonitor *v11; // r8
  struct IApplicationView *v12; // rdx
  _QWORD *v14; // [rsp+38h] [rbp+10h] BYREF

  v14 = a2;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ETUpdate>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_ETUpdate>::GetImpl'::`2'::impl,
    1u,
    (__int64)a3,
    a4);
  std::find_if_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_Microsoft::WRL::ComPtr_ISnappedWindow_________lambda_bb885f2e06808031bc3cd483122bbe8b___(
    &v14,
    *(_QWORD **)a4,
    *((_QWORD **)a4 + 1),
    (__int64)a3);
  if ( v14 != *((_QWORD **)a4 + 1) )
  {
    return 0;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_GuidedSnapAssistContinuity>::GetImpl'::`2'::impl,
    1u,
    v8,
    v9);
  if ( a5 )
  {
    if ( (*(unsigned int (__fastcall **)(__int64, SnapLayoutHelpers *))(*(_QWORD *)a5 + 184LL))(a5, a3) )
    {
      return 0;
    }
  }
  v10 = (__int64 *)*((_QWORD *)this + 13);
  LOBYTE(v11) = CSnapAssistControllerBase::_IsTabletMode(this);
  return SnapLayoutHelpers::IsSnappableWindow(a3, v12, v11, v10);
}
