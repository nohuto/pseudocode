/*
 * XREFs of ?TryLookupRedirection@CControlPanelTasks@@SAPEBGAEBU_GUID@@@Z
 * Callers:
 *     ?OnEvent@CControlPanelCategoryModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_RedirectDevicesPrinters@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     IsEqualGUID
 */

const unsigned __int16 *__fastcall CControlPanelTasks::TryLookupRedirection(
        struct _GUID *a1,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  _QWORD *v5; // r8
  _QWORD *v6; // r9

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_RedirectDevicesPrinters>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_RedirectDevicesPrinters>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  v5 = &off_18070EDF0;
  do
  {
    if ( IsEqualGUID((_QWORD *)*v5, a1) )
    {
      break;
    }
    v5 += 2;
  }
  while ( v5 != v6 );
  if ( v5 == v6 )
  {
    return 0LL;
  }
  else
  {
    return (const unsigned __int16 *)v5[1];
  }
}
