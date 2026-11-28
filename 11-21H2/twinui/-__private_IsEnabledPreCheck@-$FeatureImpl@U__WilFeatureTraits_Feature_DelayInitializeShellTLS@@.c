/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_DelayInitializeShellTLS@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1800B3BF0
 * Callers:
 *     DllMain @ 0x1800B3D60 (DllMain.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DelayInitializeShellTLS@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180047CC4 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DelayInitializeShellTLS@@@details@wil@@QE.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DelayInitializeShellTLS>::__private_IsEnabledPreCheck(
        unsigned int *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DelayInitializeShellTLS>::ReportUsage(a1, 1u, a2, a4);
  return 1;
}
