/*
 * XREFs of ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 * Callers:
 *     ?IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z
 *     ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ
 *     ?ViewForgotten@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     ?WindowPositionChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z
 *     _lambda_1512901166db3f4f3570d462d137268a_::operator()
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z
 */

// Hidden C++ exception states: #wind=2
bool __fastcall BadgeWindowController::IsTargetView(
        BadgeWindowController *this,
        struct IUnknown *a2,
        __int64 a3,
        int *a4)
{
  char *v5; // rbx
  _RTL_CRITICAL_SECTION *v6; // rsi
  bool v7; // bl

  v5 = (char *)this + 384;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SV2RCFixesTwinui>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6 = (_RTL_CRITICAL_SECTION *)(v5 + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)(v5 + 16));
  v7 = (unsigned int)SHIsSameObject(*(struct IUnknown **)v5, a2) != 0;
  if ( v6 )
  {
    LeaveCriticalSection(v6);
  }
  return v7;
}
