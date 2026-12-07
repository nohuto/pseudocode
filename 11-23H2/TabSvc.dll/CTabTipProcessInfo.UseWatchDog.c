/*
 * XREFs of ?UseWatchDog@CTabTipProcessInfo@@UEBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_MTestAbSh1@@@details@wil@@QEAA_NXZ
 */

bool __fastcall CTabTipProcessInfo::UseWatchDog(CTabTipProcessInfo *this, __int64 a2, __int64 a3, int *a4)
{
  return wil::details::FeatureImpl<__WilFeatureTraits_Feature_MTestAbSh1>::__private_IsEnabled(
           `wil::Feature<__WilFeatureTraits_Feature_MTestAbSh1>::GetImpl'::`2'::impl,
           a2,
           a3,
           a4) != 0;
}
