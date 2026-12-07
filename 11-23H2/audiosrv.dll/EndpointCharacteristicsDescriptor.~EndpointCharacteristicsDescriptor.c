/*
 * XREFs of ??1EndpointCharacteristicsDescriptor@@QEAA@XZ
 * Callers:
 *     ?CreateInternalLoopbackStream@CAudioResourceManager@@IEAAJPEBG_JPEAUIStreamGroupProxy@@PEAUIBridgeStreamInstanceProxy@@PEAUSystemAudioStream@@@Z
 *     ?CreateSecondaryProfileRenderSaDeviceWithDefaultParameters@CBtAudioResourceManagerBase@@IEAAJPEAPEAUISaDeviceProxy@@@Z
 *     ?CreateStream@CVADServer@@UEAAJPEAUIAudioProcess@@W4SYSTEM_AUDIO_STREAM_TYPE@@_J2PEBGPEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?GetCustomDeviceFormatsSupportedOnEndpoint@CPolicyConfig@@UEAAJPEBGPEAIPEAPEAPEAUtWAVEFORMATEX@@PEAPEAPEAG@Z
 *     ?GetDeviceFormatHelper@CPolicyConfig@@AEAAJPEBGW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@HPEAPEAUtWAVEFORMATEX@@PEAPEAUSpatialAudioSettings@@PEAIPEAPEAUSpatialAudioEncoderDescriptor@@@Z
 *     ?HasThirdPartySystemEffects@CPolicyConfig@@UEAAHPEBG@Z
 *     ?RefreshConnectorFormats@CPolicyConfig@@SAJPEBG@Z
 *     ?ReloadApos@AudioEffectsWatcher@@AEAAJXZ
 *     ?RestoreDisplacedPrimaryProfileStreamGroups@CBtAudioResourceManagerBase@@IEAAJXZ
 *     ?RuntimeClassInitialize@AudioEffectsWatcher@@QEAAJPEBGKHW4DiscoverySettings@@@Z
 *     ?RuntimeClassInitialize@CVADServer@@QEAAJPEAUIAudioProcess@@PEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@@Z
 *     ?SetAudioEffect@CAudioStream@@QEAAJU_GUID@@H@Z
 *     ?SetDeviceFormatCommon@CPolicyConfig@@QEAAJPEBGPEBUtWAVEFORMATEX@@PEBUSpatialAudioSettings@@@Z
 *     ?UpdateAuxiliaryInputForStreamGroup@CAudioResourceManager@@QEAAXAEBVWeakRef@WRL@Microsoft@@_N1@Z
 *     _AudioEffectsWatcher::ReloadApos_::_1_::dtor$0
 *     _AudioEffectsWatcher::RuntimeClassInitialize_::_1_::dtor$2
 *     _CAudioResourceManager::CreateInternalLoopbackStream_::_1_::dtor$0
 *     _CAudioResourceManager::ReevaluateSaDeviceSettings_::_1_::dtor$0
 *     _CAudioResourceManager::UpdateAuxiliaryInputForStreamGroup_::_1_::dtor$3
 *     _CAudioStream::SetAudioEffect_::_1_::dtor$0
 *     _CAudioStream::SetEchoCancellationRenderEndpoint_::_1_::dtor$3
 *     _CBtAudioResourceManagerBase::CreateSecondaryProfileRenderSaDeviceWithDefaultParameters_::_1_::dtor$0
 *     _CBtAudioResourceManagerBase::RestoreDisplacedPrimaryProfileStreamGroups_::_1_::dtor$8
 *     _CBtLeAudioResourceManager::RefreshStreamsOnDevice_::_1_::dtor$2
 *     _CBtLeAudioResourceManager::RefreshStreamsOnDevice_::_1_::dtor$7
 *     _CPolicyConfig::GetCustomDeviceFormatsSupportedOnEndpoint_::_1_::dtor$0
 *     _CPolicyConfig::GetDeviceFormatHelper_::_1_::dtor$0
 *     _CPolicyConfig::HasThirdPartySystemEffects_::_1_::dtor$0
 *     _CPolicyConfig::RefreshConnectorFormats_::_1_::dtor$1
 *     _CPolicyConfig::SetDeviceFormatCommon_::_1_::dtor$0
 *     _CVADServer::RuntimeClassInitialize_::_1_::dtor$1
 *     _lambda_cbc41e859029890b22757779477c9c18_::operator()
 *     AudioServerGetCurrentSharedModeEnginePeriod
 *     AudioServerGetDevicePeriod
 *     AudioServerGetSharedModeEnginePeriod
 *     AudioServerIsFormatSupported
 * Callees:
 *     ??1?$com_ptr_t@UIAudioChannelConfig@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 */

void __fastcall EndpointCharacteristicsDescriptor::~EndpointCharacteristicsDescriptor(
        EndpointCharacteristicsDescriptor *this)
{
  std::_Ref_count_base *v2; // rcx

  v2 = (std::_Ref_count_base *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    std::_Ref_count_base::_Decref(v2);
  }
  wil::com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>::~com_ptr_t<IAudioChannelConfig,wil::err_returncode_policy>((__int64 *)this);
}
