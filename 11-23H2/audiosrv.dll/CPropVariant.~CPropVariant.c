/*
 * XREFs of ??1CPropVariant@@QEAA@XZ
 * Callers:
 *     __lambda_a577178607fbfad5bb71ec56cdb50569_::operator()_::_1_::dtor$9
 *     _BluetoothControls::BluetoothControl_IMuteControlHandler_BluetoothControls::BluetoothMute_::RuntimeClassInitialize_::_1_::dtor$1
 *     _BluetoothControls::BluetoothControl_IVolumeControlHandler_BluetoothControls::BluetoothVolume_::CommonInitialize_::_1_::dtor$3
 *     _BluetoothControls::BluetoothControl_IVolumeControlHandler_BluetoothControls::BluetoothVolume_::RuntimeClassInitialize_::_1_::dtor$1
 *     _CBtLeAudioResourceManager::SendBtleStreamContext_::_1_::dtor$1
 *     _CConstraintModel::GetEndpointInformationFromId_::_1_::dtor$7
 *     _CEndpointCharacteristics::ClearEffectPackDeviceIdFromFxPropStore_::_1_::dtor$1
 *     _CEndpointCharacteristics::ClearEffectPackPropertyKeyIfApplicable_::_1_::dtor$0
 *     _CEndpointCharacteristics::ClearEffectPackPropertyKeyIfApplicable_::_1_::dtor$1
 *     _CEndpointCharacteristics::FindFirstMatchingPreferredFormat__lambda_2d57628cd8490ef0d12835f9ba011710____::_1_::dtor$0
 *     _CEndpointCharacteristics::GetComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda____::_1_::dtor$0
 *     _CEndpointCharacteristics::GetComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda____::_1_::dtor$1
 *     _CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda____::_1_::dtor$2
 *     _CEndpointCharacteristics::IsEffectPackConfigurationApplicableToEndpoint_::_1_::dtor$1
 *     _CEndpointCharacteristics::IsEffectPackConfigurationApplicableToEndpoint_::_1_::dtor$2
 *     _CEndpointCharacteristics::IsFormatSupportedByHwAudioEngine_::_1_::dtor$1
 *     _CEndpointCharacteristics::IsFormatSupportedByHwAudioEngine_::_1_::dtor$3
 *     _CEndpointCharacteristics::IsInterleavedLoopbackSupported_::_1_::dtor$2
 *     _CEndpointCharacteristics::IsInterleavedLoopbackSupported_::_1_::dtor$3
 *     _CEndpointCharacteristics::RediscoverProcessingModeCharacteristics_::_1_::dtor$0
 *     _CEndpointCharacteristics::SetCurrentEffectPackInternal_::_1_::dtor$2
 *     _CEndpointCharacteristics::SetUserSelectedEffectPack_::_1_::dtor$2
 *     _CEndpointCharacteristics::SetUserSelectedEffectPack_::_1_::dtor$4
 *     _CEndpointCharacteristics::TryGetDevicePipeFormat_::_1_::dtor$1
 *     _CEndpointCharacteristics::TryGetOverridingMixFormat_::_1_::dtor$1
 *     _CEndpointCharacteristics::TryGetStreamGroupFormat_::_1_::dtor$1
 *     _CEndpointCharacteristics::UpdateDeviceFormatEPProperty_::_1_::dtor$0
 *     _CEndpointCharacteristics::UpdateEffectPackDeviceIdInFxPropStore_::_1_::dtor$2
 *     _CMonitor::UpdateMonitorOutputEndpointId_::_1_::dtor$1
 *     _CMonitor::UpdateMonitorOutputEndpointId_::_1_::dtor$7
 *     _CMonitor::UpdateMonitorOutputEndpointId_::_1_::dtor$9
 *     _CMonitorManager::CaptureMonitor::Initialize_::_1_::dtor$5
 *     _CMonitorManager::OnAudioMirrorEnabledChange_::_1_::dtor$4
 *     _CMonitorManager::SetMonitorMirrorEligibleProperty_::_1_::dtor$2
 *     _CMuteSoftware::PersistMuteState_::_1_::dtor$2
 *     _ConnectorSupportsFormat_::_1_::dtor$4
 *     _ConnectorSupportsFormat_::_1_::dtor$5
 *     _CopyProperties_::_1_::dtor$0
 *     _CSpatialProperties::GetAudioFormatForSpatialFormat_::_1_::dtor$2
 *     _CSpatialProperties::GetSpatialFormatForAudioFormat_::_1_::dtor$2
 *     _CSpatialProperties::ProcessPropertyChange_::_1_::dtor$3
 *     _CSpatialProperties::SetSpatialAudioSettings_::_1_::dtor$2
 *     _CSpatialProperties::SetSpatialAudioSettingsInternal_::_1_::dtor$0
 *     _CSpatialProperties::SetSpatialAudioSettingsInternal_::_1_::dtor$3
 *     _CVolumeSoftware::LoadVolumeState_::_1_::dtor$2
 *     _CVolumeSoftware::PersistVolumeState_::_1_::dtor$2
 *     _EffectPack::GetMixFormat_::_1_::dtor$0
 *     _EffectPack::RefreshConnectorFormats_::_1_::dtor$1
 *     _EffectPack::SetDeviceFormatAndSpatialSettings_::_1_::dtor$6
 *     _EffectPackConfiguration::CreateGlobalEffectPackConfiguration_::_1_::dtor$4
 *     _GetConnectorProcessingModeDataFormatsFromDriver_::_1_::dtor$0
 *     _GetConnectorProcessingModeDataFormatsFromDriver_::_1_::dtor$1
 *     _GetConnectorSignalProcessingModes_::_1_::dtor$0_0
 *     _GetContainerProperty_::_1_::dtor$3
 *     _GetEffectPackDevNodeId_::_1_::dtor$1
 *     _GetFxClsidsFromPropertyStore_::_1_::dtor$0
 *     _GetFxClsidsFromPropertyStore_::_1_::dtor$4
 *     _GetPacketSizeConstraints_::_1_::dtor$1
 *     _GetPacketSizeConstraints_::_1_::dtor$2
 *     _GetProcessingModes_::_1_::dtor$0
 *     _MigrateSpatialProperties_::_1_::dtor$0
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
