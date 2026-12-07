/*
 * XREFs of ??1?$CComHeapPtr@UKSMULTIPLE_ITEM@@@ATL@@QEAA@XZ
 * Callers:
 *     __lambda_48ff5183603888cd83f9eaf61dd80d60_::operator()_::_1_::dtor$0
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$4
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$5
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$8
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$9
 *     _CAudioSrv::ProcessAwayModeStateChange_::_1_::dtor$4
 *     _CEndpointCharacteristics::DiscoverProcessingModeCharacteristics_::_1_::dtor$0
 *     _CEndpointCharacteristics::DiscoverProcessingModeCharacteristics_::_1_::dtor$3
 *     _CEndpointCharacteristics::ForEachCandidateFormatForMode__lambda_5789e60fd85b99cd3c89d9f341e01d71____::_1_::dtor$4
 *     _CEndpointCharacteristics::ForEachCandidateFormatForMode__lambda_5789e60fd85b99cd3c89d9f341e01d71____::_1_::dtor$5
 *     _CEndpointCharacteristicsCache::PopulateEndpointCharacteristicsCache_::_1_::dtor$15
 *     _CEndpointCharacteristicsCache::PopulateEndpointCharacteristicsCache_::_1_::dtor$8
 *     _CMonitor::IsCaptureMonitorEnabled_::_1_::dtor$3
 *     _CUnsupportedConnectorFormats::GetBlob_::_1_::dtor$0
 *     _DeriveConnectorFormatFromStreamFormat_::_1_::dtor$2
 *     _EffectPack::GetInitializedSystemEffectInterface_::_1_::dtor$3
 *     _EffectPolicy::GetDelayedAECInsertionPolicy_::_1_::dtor$0
 *     _EffectPolicy::GetDelayedAECInsertionPolicy_::_1_::dtor$1
 *     _EffectPolicy::IsValidMicArrayForAEC_::_1_::dtor$0
 *     _EffectPolicy::IsValidMicArrayForAEC_::_1_::dtor$1
 *     _IsStreamFormatSupportedForMixFormat_::_1_::dtor$1
 *     _IsStreamFormatSupportedForMixFormat_::_1_::dtor$2
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComHeapPtr<KSMULTIPLE_ITEM>::~CComHeapPtr<KSMULTIPLE_ITEM>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
  *a1 = 0LL;
}
