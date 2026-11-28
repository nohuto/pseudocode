/*
 * XREFs of ?OnRudeWindowStateChange@CEdgeInvoker@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1803FCF00
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800A5FA0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAAX_NW4Reporting.c)
 */

__int64 __fastcall CEdgeInvoker::OnRudeWindowStateChange(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  char v7; // di
  __int64 result; // rax

  v7 = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  if ( !a3 || (a2 & 1) == 0 )
    v7 = 0;
  result = 0LL;
  *(_BYTE *)(a1 + 61) = v7;
  return result;
}
