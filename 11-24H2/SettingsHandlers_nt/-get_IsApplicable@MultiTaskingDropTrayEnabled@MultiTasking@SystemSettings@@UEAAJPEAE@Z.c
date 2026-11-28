/*
 * XREFs of ?get_IsApplicable@MultiTaskingDropTrayEnabled@MultiTasking@SystemSettings@@UEAAJPEAE@Z @ 0x180226B80
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTSM_Test@@@details@wil@@QEAA_NXZ @ 0x180226960 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTSM_Test@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NXZ @ 0x180226A24 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DTS_Test@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled::get_IsApplicable(
        SystemSettings::MultiTasking::MultiTaskingDropTrayEnabled *this,
        bool *a2)
{
  bool v3; // bl

  v3 = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTSM_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTSM_Test>::GetImpl'::`2'::impl) )
    v3 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_DTS_Test>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DTS_Test>::GetImpl'::`2'::impl) != 0;
  *a2 = v3;
  return 0LL;
}
