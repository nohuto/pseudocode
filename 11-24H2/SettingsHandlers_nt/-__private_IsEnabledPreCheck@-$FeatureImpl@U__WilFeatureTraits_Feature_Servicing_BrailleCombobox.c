/*
 * XREFs of ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BrailleComboboxError_36531822@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18009006C
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18008186C (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BrailleComboboxError_36531822@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18008B640 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BrailleComboboxError_36531822@@.c)
 */

char __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BrailleComboboxError_36531822>::__private_IsEnabledPreCheck(
        volatile signed __int32 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BrailleComboboxError_36531822>::ReportUsage(
    a1,
    1u,
    a3,
    a4);
  return 1;
}
