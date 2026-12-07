/*
 * XREFs of ??1?$out_param_t@V?$unique_ptr@U_GUID@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?GetDefaultPrimaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@W4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUSaDeviceParams@@@Z
 *     ?GetDefaultSecondaryProfileRenderSaDeviceParams@CBtAudioResourceManagerBase@@IEAAJPEAUEndpointCharacteristicsDescriptor@@PEAPEAUSaDeviceParams@@@Z
 *     _AudioEffectsWatcher::RebuildAndPublishFullEffectsListFromApos_::_1_::dtor$5
 *     _AudioEffectsWatcher::RebuildAndPublishFullEffectsListFromApos_::_1_::dtor$6
 *     _CAudioResourceManager::CreateInternalLoopbackStream_::_1_::dtor$5
 *     _CAudioResourceManager::CreateInternalLoopbackStream_::_1_::dtor$6
 *     _CAudioResourceManager::CreateInternalLoopbackStream_::_1_::dtor$7
 *     _CAudioResourceManager::CreateInternalLoopbackStream_::_1_::dtor$8
 *     _CBtAudioResourceManagerBase::GetDefaultPrimaryProfileRenderSaDeviceParams_::_1_::dtor$4
 *     _CBtAudioResourceManagerBase::GetDefaultPrimaryProfileRenderSaDeviceParams_::_1_::dtor$5
 *     _CBtAudioResourceManagerBase::GetDefaultPrimaryProfileRenderSaDeviceParams_::_1_::dtor$6
 *     _CBtAudioResourceManagerBase::GetDefaultPrimaryProfileRenderSaDeviceParams_::_1_::dtor$7
 *     _CBtAudioResourceManagerBase::GetDefaultSecondaryProfileRenderSaDeviceParams_::_1_::dtor$4
 *     _CBtAudioResourceManagerBase::GetDefaultSecondaryProfileRenderSaDeviceParams_::_1_::dtor$5
 *     _CBtAudioResourceManagerBase::GetDefaultSecondaryProfileRenderSaDeviceParams_::_1_::dtor$6
 *     _CBtAudioResourceManagerBase::GetDefaultSecondaryProfileRenderSaDeviceParams_::_1_::dtor$7
 *     _CEndpointCharacteristics::GetDeviceFormatInternal__lambda_53e50f4d36d820af02fa3fa8c2905d02____::_1_::dtor$4
 *     _CEndpointCharacteristics::GetDeviceFormatInternal__lambda_8e14c3ef8ca8112e9c42aed54b541fda____::_1_::dtor$4
 *     _CEndpointCharacteristics::ProcessPropertyChange_::_1_::dtor$1
 *     _CEndpointCharacteristics::RuntimeClassInitialize_::_1_::dtor$17
 *     _CEndpointCharacteristics::SetDeviceFormatHwAudioEngine_::_1_::dtor$1
 *     _CEndpointCharacteristics::UseAutoConvertPCMForLoopbackStreams_::_1_::dtor$1
 *     _CreateSaDevice_::_1_::dtor$11
 *     _CSpatialProperties::GetAudioFormatForSpatialFormat_::_1_::dtor$4
 *     _CVolumeSoftware::Initialize_::_1_::dtor$3
 *     _DeriveOffloadConnectorFormatFromStreamFormat_::_1_::dtor$1
 *     _DerivePeriodicityForStream_::_1_::dtor$6
 *     _DerivePeriodicityForStream_::_1_::dtor$7
 *     _DerivePeriodicityForStream_::_1_::dtor$8
 *     _DerivePeriodicityForStream_::_1_::dtor$9
 *     _EffectPack::DeriveAndCacheMixFormatsForConnector_::_1_::dtor$5
 *     _EffectPack::DeriveDevicePipeFormatFromConnectorFormat_::_1_::dtor$5
 *     _EffectPack::RefreshDeviceFormat_::_1_::dtor$1
 *     _EffectPack::ResetDeviceFormat_::_1_::dtor$1
 *     _EffectPack::ResetDeviceFormat_::_1_::dtor$3
 *     _EffectPack::SetDeviceFormatAndSpatialSettings_::_1_::dtor$5
 *     _EffectPackConfiguration::ReadConfiguration_::_1_::dtor$30
 *     _InitializeStreamAndModeDescriptors_::_1_::dtor$12
 *     _InitializeStreamAndModeDescriptors_::_1_::dtor$5
 *     _InitializeStreamAndModeDescriptors_::_1_::dtor$8
 *     _IsStreamFormatSupportedForMixFormat_::_1_::dtor$7
 * Callees:
 *     <none>
 */

void __fastcall wil::details::out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>::~out_param_t<wistd::unique_ptr<_GUID,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>>(
        __int64 a1)
{
  void *v1; // r8

  if ( *(_BYTE *)(a1 + 16) )
  {
    v1 = **(void ***)a1;
    **(_QWORD **)a1 = *(_QWORD *)(a1 + 8);
    if ( v1 )
    {
      CoTaskMemFree(v1);
    }
  }
}
