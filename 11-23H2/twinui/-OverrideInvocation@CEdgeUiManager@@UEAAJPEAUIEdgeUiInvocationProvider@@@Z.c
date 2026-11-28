/*
 * XREFs of ?OverrideInvocation@CEdgeUiManager@@UEAAJPEAUIEdgeUiInvocationProvider@@@Z @ 0x180218790
 * Callers:
 *     <none>
 * Callees:
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180023D18 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180036CC0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEdgeUiManager::OverrideInvocation(
        CEdgeUiManager *this,
        struct IEdgeUiInvocationProvider *a2,
        char a3,
        __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // rcx

  if ( *((struct IEdgeUiInvocationProvider **)this + 57) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct IEdgeUiInvocationProvider *))(*(_QWORD *)a2 + 8LL))(a2);
    v6 = *((_QWORD *)this + 57);
    *((_QWORD *)this + 57) = a2;
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v7 = *((_QWORD *)this + 66);
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, 0LL);
    CEdgeUiManager::_LayoutEdgeUiInputs((__int64)this - 144, 0);
  }
  return 0LL;
}
