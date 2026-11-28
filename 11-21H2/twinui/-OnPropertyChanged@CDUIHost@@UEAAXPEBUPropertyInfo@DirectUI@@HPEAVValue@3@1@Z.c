/*
 * XREFs of ?OnPropertyChanged@CDUIHost@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1803EAD80
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803DCFBC (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TestNMT@@@details@wil@@QEAAX_NW4Reporting.c)
 */

void __fastcall CDUIHost::OnPropertyChanged(
        CDUIHost *this,
        const struct DirectUI::PropertyInfo *a2,
        __int64 a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  int v8; // edi

  v8 = a3;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TestNMT>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_TestNMT>::GetImpl'::`2'::impl,
    1u,
    a3,
    (__int64)a4);
  DirectUI::TouchHWNDElement::OnPropertyChanged(this, a2, v8, a4, a5);
}
