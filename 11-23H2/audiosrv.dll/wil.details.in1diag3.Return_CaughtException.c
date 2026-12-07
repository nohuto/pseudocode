/*
 * XREFs of ?Return_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 * Callers:
 *     _AtmosCheck::AddArrayToLicenseMap_::_1_::catch$4
 *     _AtmosCheck::BeginAppSvcCall_::_1_::catch$4
 *     _AtmosCheck::EndAppSvcCall_::_1_::catch$17
 *     _AtmosCheck::GetCurrentEndpointsUnderLock_::_1_::catch$29
 *     _AtmosCheck::UpdateLicenseMapForAllEndpoints_::_1_::catch$19
 *     _BluetoothControls::BluetoothControl_IMuteControlHandler_BluetoothControls::BluetoothMute_::RuntimeClassInitialize_::_1_::catch$20
 *     _BluetoothControls::BluetoothControl_IMuteControlHandler_BluetoothControls::BluetoothMute_::RuntimeClassInitialize_::_1_::catch$3
 *     _BluetoothControls::BluetoothControl_IVolumeControlHandler_BluetoothControls::BluetoothVolume_::RuntimeClassInitialize_::_1_::catch$20
 *     _BluetoothControls::BluetoothControl_IVolumeControlHandler_BluetoothControls::BluetoothVolume_::RuntimeClassInitialize_::_1_::catch$3
 *     _CAudioSession::AddDuckingManagerGainStage_::_1_::catch$10
 *     _CAudioSession::AddStream_::_1_::catch$15
 *     _CAudioSession::Disconnect_::_1_::catch$48
 *     _CAudioSession::DisconnectStreamList_::_1_::catch$9
 *     _CAudioSession::DisconnectStreams_::_1_::catch$18
 *     _CAudioSession::FinishConstruction_::_1_::catch$13
 *     _CAudioSession::ForEachOwningProcess_::_1_::catch$5
 *     _CAudioSession::GetOwningProcesses_::_1_::catch$5
 *     _CAudioSession::RegisterOwnerProcess_::_1_::catch$16
 *     _CAudioSessionManager::CreateAudioSession_::_1_::catch$54
 *     _CAudioSessionManager::Initialize_::_1_::catch$9
 *     _CAudioSessionManager::OnSessionStateChanged_::_1_::catch$14
 *     _CAudioSessionManager::RegisterDisconnectNotificationClient_::_1_::catch$30
 *     _CAudioStream::GetControllableEffects_::_1_::catch$27
 *     _CAudioStream::GetDiscoveredEffects_::_1_::catch$3
 *     _CAudioStream::GetEffectsFromApo_::_1_::catch$6
 *     _CAudioStream::InitializeAPOs_::_1_::catch$27
 *     _CAudioStream::MergeEffectsLists_::_1_::catch$32
 *     _CAudioStream::RegisterStreamVolumeNotifications_::_1_::catch$12
 *     _CAudioStream::SetEchoCancellationRenderEndpoint_::_1_::catch$23
 *     _CAudioStream::SetProcessingModeParameters_::_1_::catch$0
 *     _CBaseStreamGroupProxy::AddStream_::_1_::catch$10
 *     _CBaseStreamGroupProxy::EnumerateProcessSubmixes_::_1_::catch$12
 *     _CBaseStreamGroupProxy::GetProcessSubmix_::_1_::catch$40
 *     _CBaseStreamGroupProxy::InitializeAPOs_::_1_::catch$4
 *     _CBaseStreamGroupProxy::RuntimeClassInitialize_::_1_::catch$2
 *     _CBaseStreamGroupProxy::SetProcessingModeParameters_::_1_::catch$0
 *     _CBtAudioResourceManagerBase::CreateExclusiveSaDeviceOnRenderEndpoint_::_1_::catch$18
 *     _CBtAudioResourceManagerBase::CreateSaDeviceOnMicrophoneEndpoint_::_1_::catch$16
 *     _CBtAudioResourceManagerBase::CreateSaDeviceOnRenderEndpoint_::_1_::catch$47
 *     _CBtAudioResourceManagerBase::GetSaDeviceForExclusiveStream_::_1_::catch$0
 *     _CBtAudioResourceManagerBase::GetSaDeviceForOffloadStream_::_1_::catch$16
 *     _CBtAudioResourceManagerBase::GetSaDeviceForSharedStream_::_1_::catch$0
 *     _CBtAudioResourceManagerBase::RegisterCallback_::_1_::catch$8
 *     _CBtLeAudioResourceManager::RefreshStreamsOnDevice_::_1_::catch$62
 *     _CConnectorProcessingModeCharacteristics::AddConnectorFormat_::_1_::catch$23
 *     _CConnectorProcessingModeCharacteristics::AddProbableConnectorFormat_::_1_::catch$17
 *     _CConstraintModel::Initialize_::_1_::catch$64
 *     _CCustomAudioEndpointResourceManagerCache::TryGetResourceManagerService_::_1_::catch$32
 *     _CDeviceGraphObjectsStore::GetAllStreamGroups_::_1_::catch$22
 *     _CDeviceGraphObjectsStore::GetConnectedStreamGroups_::_1_::catch$25
 *     _CDeviceGraphObjectsStore::GetExclusiveSaDevices_::_1_::catch$12
 *     _CDeviceGraphObjectsStore::GetOffloadStreamGroups_::_1_::catch$22
 *     _CDeviceGraphObjectsStore::GetSaDevices_::_1_::catch$16
 *     _CDeviceGraphObjectsStore::GetStreamGroupsConnectedToSaDevice_::_1_::catch$16
 *     _CEndpointCharacteristics::AddEffectPackConfigurationIfApplicable_::_1_::catch$15
 *     _CEndpointCharacteristics::DiscoverConnectorProcessingModeCharacteristics_::_1_::catch$34
 *     _CEndpointCharacteristics::GetEffectPacks_::_1_::catch$14
 *     _CEndpointCharacteristics::RemoveEffectPack_::_1_::catch$23
 *     _CEndpointCharacteristics::SetCurrentEffectPackInternal_::_1_::catch$12
 *     _CEndpointCharacteristics::SetCurrentEffectPackInternal_::_1_::catch$5
 *     _CEndpointCharacteristicsCache::GetEndpointCharacteristics_::_1_::catch$66
 *     _CEndpointStore::RuntimeClassInitialize_::_1_::catch$9
 *     _CEndpointStoreCache::GetEndpointStore_::_1_::catch$73
 *     _CLockedList_ATL::CComPtr_IAudioEndpointVolumeCallback__1_0_::AddInterface_::_1_::catch$20
 *     _CLockedList_ATL::CComPtr_IAudioEndpointVolumeCallback__1_0_::ForEachEntry_::_1_::catch$15
 *     _CLockedList_ATL::CComPtr_ISessionInternalEvents__0_0_::AddInterface_::_1_::catch$20
 *     _CLockedList_ATL::CComPtr_ISessionInternalEvents__0_0_::ForEachEntry_::_1_::catch$14
 *     _CLockedList_CAudioSessionNotificationProcess_1_0_::AddInterface_::_1_::catch$20
 *     _CLockedList_CAudioSessionNotificationProcess_1_0_::ForEachEntry_::_1_::catch$12
 *     _CLockedList_CMasterVolumeNotificationProcess_1_0_::AddInterface_::_1_::catch$16
 *     _CLockedList_CMasterVolumeNotificationProcess_1_0_::ForEachEntry_::_1_::catch$13
 *     _CMonitorManager::CreateMonitor_::_1_::catch$9
 *     _CMonitorManager::CreateStreamConnection_::_1_::catch$29
 *     _CPolicyConfig::GetAudioSessionPropertyStore_::_1_::catch$49
 *     _CProcessSubmixManager::GetAppSubmixClientContext_::_1_::catch$0
 *     _CProcessSubmixManager::GetAppSubmixClientContext_::_1_::catch$0_0
 *     _CProcessSubmixManager::GetAppSubmixClientContextHelper_::_1_::catch$79
 *     _CProcessSubmixProxy::AddStream_::_1_::catch$10
 *     _CResourcePriorityTracker::AddResourcePriorityToMap_::_1_::catch$0
 *     _CSharedStreamGroupProxy::CompareEffectTogglesProcessingModeParameters_::_1_::catch$54
 *     _CSharedStreamGroupProxy::GetEffectsFromMFXInstantiatedForDiscovery_::_1_::catch$17
 *     _CSharedStreamGroupProxy::GetEffectsFromMFXInstantiatedForStreaming_::_1_::catch$15
 *     _CSharedStreamGroupProxy::PopulateMfxsForEffectsDiscovery_::_1_::catch$4
 *     _CSleepStudyPowerReferenceManager::CreatePowerReferenceSubBlocker_::_1_::catch$30
 *     _CVADServer::CreateBridgeSinkAudioClientForMicInjection_::_1_::catch$4
 *     _DeriveAudioProcessingModeConfiguration_::_1_::catch$21
 *     _DeserializeProcessingModeCharacteristics_::_1_::catch$19
 *     _DeviceGraphStore::GetAllStreamGroups_::_1_::catch$4
 *     _DeviceGraphStore::GetFilteredSubmixes_::_1_::catch$4
 *     _DeviceGraphStore::GetOffloadStreamGroups_::_1_::catch$4
 *     _DeviceGraphStore::GetSubmixesForApplication_::_1_::catch$4
 *     _DeviceGraphStore::GetSubmixHelper_::_1_::catch$4
 *     _EffectPack::CreateInstanceFromConfiguration_::_1_::catch$5
 *     _EffectPackConfiguration::CreateDriverEffectPackConfiguration_::_1_::catch$14
 *     _EffectPackConfiguration::CreateGlobalEffectPackConfiguration_::_1_::catch$52
 *     _EffectPackConfigurationManager::AddEffectPackConfigurationToList_::_1_::catch$15
 *     _EffectPackConfigurationManager::RemoveEffectPackConfigurationFromList_::_1_::catch$18
 *     _EndpointDevice::InitAdapterInformation_::_1_::catch$13
 *     _EndpointDevice::InitTopologyIdInfo_::_1_::catch$18
 *     _GetConnectorProcessingModeDataFormatsFromDriver_::_1_::catch$17
 *     _GetRecordFromWnf_::_1_::catch$0
 *     _Sarm::CSpatialAudioResourceManager::RegisterForApplicationPolicyChanges_::_1_::catch$32
 *     _StreamGroupParams::Clone_::_1_::catch$26
 *     asm_GetApplicationSubmixes$catch$16
 *     asm_GetApplicationSubmixFromId$catch$6
 *     AudioServerGetEndpointVpoContext$catch$7
 *     AudioServerGetStreamVpoContext$catch$27
 * Callees:
 *     ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z
 */

__int64 __fastcall wil::details::in1diag3::Return_CaughtException(
        wil::details::in1diag3 *this,
        void *a2,
        __int64 a3,
        const char *a4)
{
  int v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_CaughtException<1>((__int64)this, (int)a2, a3, (__int64)a4, v5, retaddr);
}
