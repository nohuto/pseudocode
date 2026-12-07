/*
 * XREFs of ?OnShowWindowPolicy@CDesktopPositioner@@UEAAJPEAUHWND__@@IPEAKPEAUtagRECT@@K@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SnapOnShow@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 */

void __fastcall __noreturn CDesktopPositioner::OnShowWindowPolicy(
        CDesktopPositioner *this,
        HWND a2,
        __int64 a3,
        unsigned int *a4,
        struct tagRECT *a5,
        unsigned int a6)
{
  const char *v6; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SnapOnShow>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SnapOnShow>::GetImpl'::`2'::impl,
    1u,
    a3,
    (int *)a4);
  wil::details::in1diag3::_FailFast_Unexpected(
    retaddr,
    1204LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
    v6);
}
