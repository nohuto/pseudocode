/*
 * XREFs of ?OnRudeWindowStateChange@CEdgeInvoker@@UEAAJW4RudeWindowStateChangeFlags@@PEAUHWND__@@@Z @ 0x1803FA710
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NXZ @ 0x1800B50E8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_SAWTest@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall CEdgeInvoker::OnRudeWindowStateChange(__int64 a1, char a2, __int64 a3)
{
  char v6; // al

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_SAWTest>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_SAWTest>::GetImpl'::`2'::impl) )
  {
    if ( !a3 || (v6 = 1, (a2 & 1) == 0) )
      v6 = 0;
    *(_BYTE *)(a1 + 61) = v6;
  }
  return 0LL;
}
