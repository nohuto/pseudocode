/*
 * XREFs of ?CanViewMoveDesktops@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?MoveViewToDesktopIfAllowed@CVirtualDesktopVisibilityPolicy@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEA_N@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAA_NXZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsAppBarView@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall CVirtualDesktopVisibilityPolicy::CanViewMoveDesktops(
        CVirtualDesktopVisibilityPolicy *this,
        struct IApplicationView *a2)
{
  int v3; // eax
  __int64 v4; // rdx
  __int64 v5; // r8
  int *v6; // r9
  CVirtualDesktopVisibilityPolicy *v7; // rcx
  __int64 v8; // r8
  int *v9; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v3 = (*(__int64 (__fastcall **)(struct IApplicationView *, int *))(*(_QWORD *)a2 + 336LL))(a2, &v12);
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      193LL,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopvisibilitypolicy.cpp",
      (const char *)(unsigned int)v3);
  }
  else if ( v12 )
  {
    return 0;
  }
  return !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::__private_IsEnabled(
                             `wil::Feature<__WilFeatureTraits_Feature_ID45035559>::GetImpl'::`2'::impl,
                             v4,
                             v5,
                             v6)
      || CVirtualDesktopVisibilityPolicy::IsAppBarView(v7, a2, v8, v9) == 0;
}
