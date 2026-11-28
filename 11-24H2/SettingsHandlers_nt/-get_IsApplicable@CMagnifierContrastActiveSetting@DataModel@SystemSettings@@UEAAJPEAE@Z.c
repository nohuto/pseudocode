/*
 * XREFs of ?get_IsApplicable@CMagnifierContrastActiveSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800B30D0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NXZ @ 0x1800B2F40 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_CTSM@@@details@wil@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CMagnifierContrastActiveSetting::get_IsApplicable(
        SystemSettings::DataModel::CMagnifierContrastActiveSetting *this,
        char *a2)
{
  *a2 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_CTSM>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_CTSM>::GetImpl'::`2'::impl);
  return 0LL;
}
