/*
 * XREFs of ?UseWatchDog@CTabTipProcessInfo@@UEBA_NXZ @ 0x180013250
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MTestAbSh1@@@details@wil@@QEAA_NXZ @ 0x180013274 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_MTestAbSh1@@@details@wil@@QEAA_NX.c)
 */

bool __fastcall CTabTipProcessInfo::UseWatchDog(CTabTipProcessInfo *this)
{
  return (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_MTestAbSh1>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_MTestAbSh1>::GetImpl'::`2'::impl) != 0;
}
