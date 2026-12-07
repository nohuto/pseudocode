/*
 * XREFs of ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 * Callers:
 *     ??$?4UIAudioProcessingObject@@@?$CComPtr@UIAudioProcessingObjectVBR@@@ATL@@QEAAPEAUIAudioProcessingObjectVBR@@AEBV?$CComPtr@UIAudioProcessingObject@@@1@@Z
 *     ??1?$CComPtr@UIAudioEndpoint@@@ATL@@QEAA@XZ
 *     ??1CAPOEndpointNotificationsHandler@@UEAA@XZ
 *     ??1CAPONode@@UEAA@XZ
 *     ??1CAPOProcessingHostObject@@UEAA@XZ
 *     ??1CAPOWrapperSrv@@QEAA@XZ
 *     ??1CAudioSystemEffectsPropertyChangeNotificationsHandler@@UEAA@XZ
 *     ??1CBridgeSourceEndpoint@@EEAA@XZ
 *     ??1CBridgeToRenderGraph@@EEAA@XZ
 *     ??1CConnectionNode@@UEAA@XZ
 *     ??1CDeviceGraphObjectCache@@MEAA@XZ
 *     ??1CDeviceProcessNode@@UEAA@XZ
 *     ??1CPipeInstance@@QEAA@XZ
 *     ??1CProcessNode@@UEAA@XZ
 *     ??1CStreamProcessNode@@UEAA@XZ
 *     ??1CSubmixImpl@@QEAA@XZ
 *     ??1CSystemAudioDeviceBase@@UEAA@XZ
 *     ?ActivateAPOs@CPipeInstance@@AEAAJ_K@Z
 *     ?AddCaptureConnection@CConnectionInstance@@IEAAJPEAUIAudioProcessor@@_K@Z
 *     ?AddRenderConnection@CConnectionInstance@@IEAAJPEAUIAudioProcessor@@_K@Z
 *     ?AttachEndpointToConnection@CAudioProcessor@@AEAAJ_KPEAUIAudioEndpoint@@AEAV?$CAtlList@PEAVCConnectionNode@@VCConnectionNodeTraits@@@ATLRT@@PEAPEAVCConnectionNode@@@Z
 *     ?CanDoInPlace@CConnectionInstance@@QEAAHPEAV1@@Z
 *     ?CreateBridgeStreamToTargetStreamGroup@CStreamGroup@@UEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIStreamGroup@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateBridgeStreamToTargetStreamGroup@CStreamInstance@@UEAAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIStreamGroup@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateDummyProcessNode@CProcessNode@@SAJW4AUDIO_DIRECTION@@PEBUtWAVEFORMATEX@@PEAPEAV1@@Z
 *     ?CreateFormatConverterPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEBUFORMAT_CONVERTER_PIPE_DESCRIPTOR@@PEAPEAV1@@Z
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStreamPipeInstance@CPipeInstance@@SAJ_NPEAUIDeviceGraphObjectCache@@PEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAV1@PEAUtWAVEFORMATEX@@PEAUSYSTEM_AUDIO_STREAM@@PEAPEAV1@@Z
 *     ?CreateSubmixPipeInstance@CPipeInstance@@SAJPEAUIDeviceGraphObjectCache@@PEAUSUBMIX_DESCRIPTOR@@PEAPEAV1@@Z
 *     ?CreateSystemEffect@CAPOWrapperSrv@@UEAAJU_GUID@@PEBGW4APO_TYPE@@AEBU2@PEAPEAUIAudioProcessingObject@@@Z
 *     ?FillAPOInitSystemEffectsStructure@@YAJPEAUIMMDevice@@PEAU_GUID@@U2@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@AEAUAPOInitSystemEffects2@@@Z
 *     ?FixupStreamPipe@CPipeInstance@@AEAAJXZ
 *     ?GetAPONodeAndConnection@CPipeInstance@@AEBAXAEBU_GUID@@PEAPEBVCProcessNode@@PEAPEBVCConnectionInstance@@PEAPEAUIAudioProcessingObject@@2@Z
 *     ?GetDeviceGraphObjectCache@@YAJPEBG_JHPEAUtWAVEFORMATEX@@PEAPEAUIDeviceGraphObjectCache@@@Z
 *     ?GetDevicePipeFormat@CAudioDeviceGraph@@UEAAJPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetEffectPackDevNodeId@@YAJU_GUID@@PEAPEAG@Z
 *     ?GetEndpointBufferSize@CAudioDeviceGraph@@UEAAJPEAIPEAM@Z
 *     ?GetExtendedProperties@CAPOWrapperSrv@@UEAAJPEAW4EXTENDED_APO_FLAGS@@@Z
 *     ?GetFormat@CAudioDeviceGraph@@UEAAJ_KPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetFormatRemote@CAPOWrapperSrv@@UEAAJIPEAPEAUtWAVEFORMATEX@@@Z
 *     ?GetFrequencyForOffload@CAudioDeviceGraph@@UEAAJPEA_K@Z
 *     ?GetMaxSupportedConnectionVersion@@YAIPEAUIAudioProcessingObject@@@Z
 *     ?GetObjectCacheForEndpoint@CDeviceGraphObjectCacheManager@@UEAAJPEBGPEAUOBJECTCACHE_INITIALIZATION_PARAMS@@PEAPEAUIDeviceGraphObjectCache@@@Z
 *     ?GetOta@CStreamInstance@@UEAAJIPEAUIAudioProtectedOutputController@@PEAPEAUIAudioVirtualProtectedOutput@@@Z
 *     ?Initialize@CPrivateAPO@@QEAAJAEBU_GUID@@PEBGW4APO_TYPE@@1PEAPEAUIAudioProcessingObject@@PEAPEAUIAudioProcessingObjectRT@@PEAPEAUIAudioProcessingObjectConfiguration@@PEAPEAUIAudioProcessingObjectNotifications@@@Z
 *     ?Initialize@CSystemAudioDeviceOffloadGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 *     ?InitializeAPOInterfaces@CPipeInstance@@AEAAJXZ
 *     ?InitializeAPORemote@CAPOWrapperSrv@@UEAAJPEBGPEAU_GUID@@U2@HHHPEAU__MIDL___MIDL_itf_audioenginepolicy_0000_0009_0002@@@Z
 *     ?InitializeDitherInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeLimiterInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeMatrixInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeMeterInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@I@Z
 *     ?InitializePlaybackConstrictorInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeRateConverterInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?InitializeSystemEffectsInterface@@YAJPEAUIMMDevice@@PEAUIAudioProcessingObject@@PEAU_GUID@@U3@HW4__MIDL___MIDL_itf_audioengineendpoint_0000_0000_0001@@PEAPEAUIAudioSystemEffects2@@@Z
 *     ?InitializeVolumeInterface@CPipeInstance@@AEAAJPEAVCProcessNode@@PEAUIAudioProcessingObject@@@Z
 *     ?IsCapXAPO@@YAJPEBGW4APO_TYPE@@U_GUID@@PEA_N@Z
 *     ?IsFixedFormatApo@@YA_NPEAUIAudioProcessingObject@@@Z
 *     ?OnDisconnectedFromRightSubmix@CPipeInstance@@QEAAX_J@Z
 *     ?PublishApoTelemetry@@YAJPEBGU_GUID@@@Z
 *     ?RegisterAPONotifications@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObjectNotifications@@@Z
 *     ?RegisterAPOWithProcessingHost@CAPONode@@QEAAJXZ
 *     ?RemoveCaptureConnection@CConnectionInstance@@IEAAXPEAUIAudioProcessor@@_K@Z
 *     ?RemoveRenderConnection@CConnectionInstance@@IEAAXPEAUIAudioProcessor@@_K@Z
 *     ?ResetAPOs@CPipeInstance@@QEBAXXZ
 *     ?ResetEndpoint@CAudioDeviceGraph@@UEAAJXZ
 *     ?ResolveFormatConflictsLeftRight@CPipeInstance@@AEAAJXZ
 *     ?ResolveFormatConflictsRightLeft@CPipeInstance@@AEAAJXZ
 *     ?RuntimeClassInitialize@CBridgeToApoAuxInput@@QEAAJPEAUIDeviceGraphObjectCache@@PEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAUIAudioMediaType@@I@Z
 *     ?SetConnectionFrameCount@CConnectionInstance@@QEAAJIPEAI@Z
 *     ?SetModulesManagerOnAPOs@CPipeInstance@@AEAAJPEAUIAudioDeviceModulesManager@Devices@Media@Windows@@@Z
 *     ?TryGetApoDeviceIdPKey@@YAJAEBU_GUID@@PEBGPEAPEAG@Z
 *     ?UnregisterAPONotifications@CAPOProcessingHost@@UEAAJPEAUIAudioProcessingObjectNotifications@@@Z
 *     __lambda_89f25345d625e50d879fcb99a1803143_::operator()_::_1_::dtor$1
 *     __lambda_89f25345d625e50d879fcb99a1803143_::operator()_::_1_::dtor$4
 *     _CAPOProcessingHost::RegisterAPONotifications_::_1_::dtor$0
 *     _CBridgeToApoAuxInput::RuntimeClassInitialize_::_1_::dtor$3
 *     _CDeviceGraphObjectCache::CDeviceGraphObjectCache_::_1_::dtor$2
 *     _CPipeInstance::ActivateAPOs_::_1_::dtor$0
 *     _CPrivateAPO::Initialize_::_1_::dtor$0
 *     _CStreamGroup::CreateBridgeStreamToTargetStreamGroup_::_1_::dtor$2
 *     _FillAPOInitSystemEffectsStructure_::_1_::dtor$0
 *     _FillAPOInitSystemEffectsStructure_::_1_::dtor$2
 *     _GetAPOProcessingHostInstance_::_2_::_dynamic_atexit_destructor_for__pAPOProcessingHost__
 *     _GetEffectPackDevNodeId_::_1_::dtor$0
 *     _IsCapXAPO_::_1_::dtor$0
 *     _lambda_89f25345d625e50d879fcb99a1803143_::operator()
 *     _PublishApoTelemetry_::_1_::dtor$42
 *     _PublishApoTelemetry_::_1_::dtor$43
 *     _TryGetApoDeviceIdPKey_::_1_::dtor$0
 *     sub_14003DDE7
 *     sub_14003E04B
 *     sub_140043464
 *     sub_140043540
 *     sub_1400437ED
 *     wil::details::lambda_call__lambda_65baa50bbd285fe823981d87cd7a012a___::_lambda_call__lambda_65baa50bbd285fe823981d87cd7a012a___
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(__int64 *a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
  {
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  }
  return result;
}
