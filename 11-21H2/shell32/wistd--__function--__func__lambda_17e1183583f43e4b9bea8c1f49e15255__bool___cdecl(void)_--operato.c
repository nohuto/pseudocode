/*
 * XREFs of wistd::__function::__func__lambda_17e1183583f43e4b9bea8c1f49e15255__bool___cdecl(void)_::operator() @ 0x180411510
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_TabletModeImprovements@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180413F9C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_TabletModeImprovements@@@details@wil@@QEA.c)
 */

char __fastcall wistd::__function::__func__lambda_17e1183583f43e4b9bea8c1f49e15255__bool___cdecl_void__::operator()(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  LOBYTE(a3) = 2;
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_TabletModeImprovements>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_TabletModeImprovements>::GetImpl'::`2'::impl,
    a2,
    a3);
  return 1;
}
