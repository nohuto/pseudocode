/*
 * XREFs of ?IsTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x18010785C
 * Callers:
 *     _lambda_1512901166db3f4f3570d462d137268a_::operator() @ 0x180224210 (_lambda_1512901166db3f4f3570d462d137268a_--operator().c)
 *     ?IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z @ 0x1802256EC (-IsViewOwnedByTargetView@BadgeWindowController@@AEAA_NPEAUIApplicationView@@@Z.c)
 *     ?MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1802257B0 (-MoveSizeStart@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z @ 0x18022658C (-RefreshViewAttachment@BadgeWindowController@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ @ 0x180226964 (-ShouldDetachFromTargetView@BadgeWindowController@@AEAA_NXZ.c)
 *     ?ViewForgotten@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x1802274A0 (-ViewForgotten@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180227620 (-ViewLostForeground@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 *     ?WindowPositionChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z @ 0x180227710 (-WindowPositionChanged@BadgeWindowController@@UEAAXPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x1800230AC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800357D8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SV2RCFixesTwinui@@@details@wil@@QEAAX_NW4.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall BadgeWindowController::IsTargetView(
        BadgeWindowController *this,
        struct IUnknown *a2,
        char a3,
        __int64 a4)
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
    LeaveCriticalSection(v6);
  return v7;
}
