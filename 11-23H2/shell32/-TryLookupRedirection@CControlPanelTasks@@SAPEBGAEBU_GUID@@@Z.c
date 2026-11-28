/*
 * XREFs of ?TryLookupRedirection@CControlPanelTasks@@SAPEBGAEBU_GUID@@@Z @ 0x180542258
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x18051AA10 (-OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectDevicesPrinters@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803BA81C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_RedirectDevicesPrinters@@@details@wil@@QE.c)
 */

const GUID *__fastcall CControlPanelTasks::TryLookupRedirection(GUID *rguid2)
{
  const GUID **v2; // r8
  const GUID **v3; // r9

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectDevicesPrinters>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_RedirectDevicesPrinters>::GetImpl'::`2'::impl,
    1u,
    0);
  v2 = (const GUID **)&off_18070EDF0;
  do
  {
    if ( IsEqualGUID(*v2, rguid2) )
      break;
    v2 += 2;
  }
  while ( v2 != v3 );
  if ( v2 == v3 )
    return 0LL;
  else
    return v2[1];
}
