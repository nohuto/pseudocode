/*
 * XREFs of ??1?$CComHeapPtr@UPacketSizeConstraints@@@ATL@@QEAA@XZ
 * Callers:
 *     ?AddSpatialAudioProcessingSupportForConnector@EffectPack@@AEAAJW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@@Z
 *     __lambda_467fc3282994b32af598667e1ec5bffc_::operator()_::_1_::dtor$0
 *     __lambda_508286948f9241bf53db8f8ecb0f45ed_::operator()_::_1_::dtor$0
 *     _AudioDeviceMgr::GetDefaultAudioEndpointForPolicy_::_1_::dtor$2
 *     _CAPOWrapperClient::GetFormat_::_1_::dtor$0
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$10
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$11
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$4
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$5
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$8
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$9
 *     _CAudioSrv::ProcessAwayModeStateChange_::_1_::dtor$4
 *     _CConstraintModel::GetEndpointInformationFromId_::_1_::dtor$5
 *     _CConstraintModelResourceManager::GetKsControl_::_1_::dtor$5
 *     _CEndpointCharacteristics::DiscoverProcessingModeCharacteristics_::_1_::dtor$1
 *     _CEndpointCharacteristics::DiscoverProcessingModeCharacteristics_::_1_::dtor$2
 *     _CEndpointCharacteristics::DiscoverProcessingModeCharacteristics_::_1_::dtor$3
 *     _CEndpointCharacteristics::ForEachCandidateFormatForMode__lambda_5789e60fd85b99cd3c89d9f341e01d71____::_1_::dtor$4
 *     _CEndpointCharacteristics::ForEachCandidateFormatForMode__lambda_5789e60fd85b99cd3c89d9f341e01d71____::_1_::dtor$5
 *     _CEndpointCharacteristics::TryAddFormat_::_1_::dtor$0
 *     _CEndpointCharacteristicsCache::PopulateEndpointCharacteristicsCache_::_1_::dtor$11
 *     _CEndpointCharacteristicsCache::PopulateEndpointCharacteristicsCache_::_1_::dtor$15
 *     _CEndpointCharacteristicsCache::PopulateEndpointCharacteristicsCache_::_1_::dtor$8
 *     _CMonitor::IsCaptureMonitorEnabled_::_1_::dtor$3
 *     _CMonitorManager::DoCreateMonitorForCaptureDeviceIfAppropriate_::_1_::dtor$1
 *     _CMonitorManager::DoCreateMonitorForCaptureDeviceIfAppropriate_::_1_::dtor$3
 *     _CUnsupportedConnectorFormats::GetBlob_::_1_::dtor$0
 *     _DeriveConnectorFormatFromStreamFormat_::_1_::dtor$0
 *     _DeriveConnectorFormatFromStreamFormat_::_1_::dtor$1
 *     _DeriveConnectorFormatFromStreamFormat_::_1_::dtor$2
 *     _DeriveConnectorFormatFromStreamFormat_::_1_::dtor$6
 *     _DeriveConnectorFormatFromStreamFormat_::_1_::dtor$7
 *     _EffectPack::DecideVssEffectUsage_::_1_::dtor$2
 *     _EffectPack::FindCriticalAPO_::_1_::dtor$0
 *     _EffectPack::GetInitializedSystemEffectInterface_::_1_::dtor$3
 *     _EffectPolicy::GetDelayedAECInsertionPolicy_::_1_::dtor$0
 *     _EffectPolicy::GetDelayedAECInsertionPolicy_::_1_::dtor$1
 *     _EffectPolicy::IsValidMicArrayForAEC_::_1_::dtor$0
 *     _EffectPolicy::IsValidMicArrayForAEC_::_1_::dtor$1
 *     _EndpointCollection::GetDeviceByIdString_::_1_::dtor$3
 *     _EndpointCollection::GetDeviceByInterfacePath_::_1_::dtor$3
 *     _GetSupportedDataRangeForEndpoint_::_1_::dtor$3
 *     _IsOffloadConnectorFormatSupportedForMixFormat_::_1_::dtor$1
 *     _IsOffloadConnectorFormatSupportedForMixFormat_::_1_::dtor$2
 *     _IsStreamFormatSupportedForMixFormat_::_1_::dtor$1
 *     _IsStreamFormatSupportedForMixFormat_::_1_::dtor$2
 *     _TelephonyController::Initialize_::_1_::dtor$16
 *     _TelephonyController::Initialize_::_1_::dtor$17
 * Callees:
 *     <none>
 */

void __fastcall ATL::CComHeapPtr<PacketSizeConstraints>::~CComHeapPtr<PacketSizeConstraints>(LPVOID *a1)
{
  CoTaskMemFree(*a1);
  *a1 = 0LL;
}
