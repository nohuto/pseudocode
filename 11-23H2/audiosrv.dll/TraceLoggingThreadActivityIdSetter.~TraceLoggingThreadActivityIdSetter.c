/*
 * XREFs of ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 * Callers:
 *     ?AudioServerInitialize_Internal@@YAJPEAXPEBGW4_AUDCLNT_SHAREMODE@@KPEBUtWAVEFORMATEX@@PEBU_GUID@@PEAUVadServerSettings@@PEAPEAGPEAUIProcessSubmixProxy@@PEAPEAX@Z
 *     ?ConfigureAuxiliaryInputStreamForStreamGroup@CAudioResourceManager@@QEAAJAEAV?$ComPtr@UIStreamGroupProxy@@@WRL@Microsoft@@PEBG@Z
 *     ?GetAudioEffectsChangedWnfStateName@CVADServer@@QEAAJPEA_K@Z
 *     ?RebuildAndPublishFullEffectsListFromApos@AudioEffectsWatcher@@AEAAJXZ
 *     ?RuntimeClassInitialize@AudioEffectsWatcher@@QEAAJPEBGKHW4DiscoverySettings@@@Z
 *     ?SetAudioEffect@CVADServer@@QEAAJU_GUID@@H@Z
 *     _AudioEffectsWatcher::RebuildAndPublishFullEffectsListFromApos_::_1_::dtor$4
 *     _AudioEffectsWatcher::RuntimeClassInitialize_::_1_::dtor$0
 *     _AudioServerInitialize_Internal_::_1_::dtor$0
 *     _CAudioResourceManager::ConfigureAuxiliaryInputStreamForStreamGroup_::_1_::dtor$0
 *     _CSharedStreamGroupProxy::UpdateAuxiliaryStreamState_::_1_::dtor$4
 *     _CVADServer::GetAudioEffectsChangedWnfStateName_::_1_::dtor$0
 *     _CVADServer::SetAudioEffect_::_1_::dtor$0
 *     asm_AudioServerInitializeStream
 *     AudioServerCreateStream
 *     AudioServerGetAudioEffectsChangedWnfStateName
 *     AudioServerGetAudioStreamInfo
 *     AudioServerGetCurrentSharedModeEnginePeriod
 *     AudioServerGetDevicePeriod
 *     AudioServerGetSharedModeEnginePeriod
 *     AudioServerGetStreamVpoContext$dtor$0
 *     AudioServerIsFormatSupported
 *     AudioServerPopulateAudioHistoryForStream
 *     AudioServerPreStartStream
 *     AudioServerSetAllInitialVolumesWithRamp
 *     AudioServerSetAllVolumes
 *     AudioServerSetAudioEffect
 *     AudioServerSetChannelVolume
 *     AudioServerSetDuckingOptionsForCurrentStream
 *     AudioServerSetEchoCancellationRenderEndpoint
 *     AudioServerStartStream
 *     AudioServerStartStreamAborted
 *     AudioServerStopStream
 *     PolicyConfigSetDeviceSpatialSettings
 * Callees:
 *     <none>
 */

void __fastcall TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(GUID *this)
{
  EtwEventActivityIdControl(4u, this + 1);
}
