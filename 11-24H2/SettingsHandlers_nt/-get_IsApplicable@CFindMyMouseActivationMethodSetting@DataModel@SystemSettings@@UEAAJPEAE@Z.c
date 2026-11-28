/*
 * XREFs of ?get_IsApplicable@CFindMyMouseActivationMethodSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800BFBD0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ @ 0x1800BF7D0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@w.c)
 */

__int64 __fastcall SystemSettings::DataModel::CFindMyMouseActivationMethodSetting::get_IsApplicable(
        SystemSettings::DataModel::CFindMyMouseActivationMethodSetting *this,
        char *a2)
{
  *a2 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl);
  return 0LL;
}
