/*
 * XREFs of ??1CPropVariant@@QEAA@XZ
 * Callers:
 *     __lambda_8f6528040302b3dbfcc19ffd08308328_::operator()_::_1_::dtor$9
 *     _CConstraintModel::GetEndpointInformationFromId_::_1_::dtor$10
 *     _CConstraintModel::GetEndpointInformationFromId_::_1_::dtor$7
 *     _CConstraintModel::GetEndpointInformationFromId_::_1_::dtor$8
 *     _CConstraintModel::GetEndpointInformationFromId_::_1_::dtor$9
 *     _CEndpointCharacteristics::GetComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda____::_1_::dtor$0
 *     _CEndpointCharacteristics::GetComputedDefaultFormat__lambda_8e14c3ef8ca8112e9c42aed54b541fda____::_1_::dtor$1
 *     _CEndpointCharacteristics::UpdateDeviceFormatEPProperty_::_1_::dtor$0
 *     _CopyProperties_::_1_::dtor$0
 *     _CSpatialProperties::ProcessPropertyChange_::_1_::dtor$0
 *     _CSpatialProperties::SetSpatialAudioSettingsInternal_::_1_::dtor$2
 *     _CSpatialProperties::SignalSpatialRelatedChange_::_1_::dtor$0
 *     _EffectPack::HardwareLoopbackEnabled_::_1_::dtor$0
 *     _EffectPack::SetDeviceFormatAndSpatialSettings_::_1_::dtor$6
 *     _EffectPackConfiguration::CreateGlobalEffectPackConfiguration_::_1_::dtor$4
 *     _EffectPackConfiguration::ReadConfiguration_::_1_::dtor$34
 *     _GetConnectorProcessingModeDataFormatsFromDriver_::_1_::dtor$1
 *     _GetConnectorSignalProcessingModes_::_1_::dtor$0
 *     _GetFxClsidsFromPropertyStore_::_1_::dtor$0
 *     _GetFxClsidsFromPropertyStore_::_1_::dtor$4
 *     _GetPacketSizeConstraints_::_1_::dtor$1
 *     _GetPacketSizeConstraints_::_1_::dtor$2
 *     _GetProposedConnectorFormatForProcessingMode_::_1_::dtor$0
 *     _GetProposedConnectorFormatForProcessingMode_::_1_::dtor$1
 *     _MigrateSpatialProperties_::_1_::dtor$0
 * Callees:
 *     <none>
 */

// attributes: thunk
HRESULT __stdcall CPropVariant::~CPropVariant(PROPVARIANT *pvar)
{
  return PropVariantClear(pvar);
}
