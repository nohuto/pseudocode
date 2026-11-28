/*
 * XREFs of ?UseWatchDog@CSystemTabTipProcessInfo@@UEBA_NXZ @ 0x180010FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_XamlKeyboardLogon@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180020D14 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_XamlKeyboardLogon@@@details@wil@@QEAAX_NW.c)
 */

char __fastcall CSystemTabTipProcessInfo::UseWatchDog(CSystemTabTipProcessInfo *this, __int64 a2)
{
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_XamlKeyboardLogon>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_XamlKeyboardLogon>::GetImpl'::`2'::impl,
    a2);
  return 1;
}
