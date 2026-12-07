/*
 * XREFs of ?get_IsApplicable@CLiveCaptionsIncludeScreenReaderAudioSetting@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_LiveCaptionsIncludeScreenReaderAudio@@@details@wil@@QEAA_NXZ
 */

__int64 __fastcall SystemSettings::DataModel::CLiveCaptionsIncludeScreenReaderAudioSetting::get_IsApplicable(
        SystemSettings::DataModel::CLiveCaptionsIncludeScreenReaderAudioSetting *this,
        char *a2)
{
  *a2 = wil::details::FeatureImpl<__WilFeatureTraits_Feature_LiveCaptionsIncludeScreenReaderAudio>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_LiveCaptionsIncludeScreenReaderAudio>::GetImpl'::`2'::impl);
  return 0LL;
}
