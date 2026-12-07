/*
 * XREFs of ??1CCritSecLock@ATL@@QEAA@XZ
 * Callers:
 *     ?DoSetCellularTxMute@PhoneTopology@@AEAAJPEAU_TelephonyInstanceData@@H@Z
 *     ?DoSetPhoneCallAudioActiveEndpoint@PhoneCallAudio@@AEAAJW4_TelephonyRoutingPolicy@@@Z
 *     ?EndSession@PhoneCallAudio@@UEAAJXZ
 *     ?GetCallState@PhoneCallAudio@@UEAAJPEAU_TelephonyInstanceData@@PEAW4TelephonyState@@@Z
 *     ?GetHInstanceAt@CAtlBaseModule@ATL@@QEAAPEAUHINSTANCE__@@H@Z
 *     ?GetNewestWorkItem@PhoneTopology@@AEAAHPEAVPhoneTopologyWorkItem@@@Z
 *     ?GetRoutingPolicy@PhoneCallAudio@@UEAAJPEAW4_TelephonyRoutingPolicy@@@Z
 *     ?IsInCall@PhoneCallAudio@@AEAAHXZ
 *     ?OnDeviceDescriptionChanged@CMonitor@@AEAAXPEAUIMMDevice@@@Z
 *     ?OnDeviceIconChanged@CMonitor@@AEAAXPEAUIMMDevice@@@Z
 *     ?OnPauseOnBatteryChanged@CMonitor@@AEAAXPEAUIMMDevice@@@Z
 *     ?OnPhoneCallStarted@PhoneCallAudio@@AEAAJXZ
 *     ?ProcessDeviceStateChanged@CMonitorManager@@AEAAXXZ
 *     ?SetCallState@PhoneCallAudio@@UEAAJPEAU_TelephonyInstanceData@@W4TelephonyState@@@Z
 *     ?SetRoutingPolicy@PhoneCallAudio@@UEAAJW4_TelephonyRoutingPolicy@@@Z
 *     ?Start@CMonitor@@QEAAJXZ
 *     ?StartSession@PhoneCallAudio@@UEAAJW4_TelephonyRoutingPolicy@@@Z
 *     ?Stop@CMonitor@@QEAAXXZ
 *     ?SwitchActivePhoneCallEndpoint@PhoneCallAudio@@AEAAJW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@PEAUIEndpointDevice@@@Z
 *     ?Terminate@CMonitor@@AEAAX_NPEAU_TP_CALLBACK_INSTANCE@@@Z
 *     _AudioDeviceMgr::ProcessOnDeviceRemoved_::_1_::dtor$2
 *     _AudioDeviceMgr::WorkItemThreadProc_::_1_::dtor$1
 *     _CConstraintModelResourceManager::AddWorkItemToQueue_::_1_::dtor$0
 *     _CConstraintModelResourceManager::AssignResourceGroup_::_1_::dtor$2
 *     _CConstraintModelResourceManager::DoReacquireSaDeviceResource_::_1_::dtor$0
 *     _CConstraintModelResourceManager::DoReacquireSaDeviceResource_::_1_::dtor$1
 *     _CConstraintModelResourceManager::DoReacquireSaDeviceResource_::_1_::dtor$4
 *     _CConstraintModelResourceManager::DoReacquireSaDeviceResource_::_1_::dtor$7
 *     _CConstraintModelResourceManager::GetEndpointStatus_::_1_::dtor$0
 *     _CConstraintModelResourceManager::InternalEnforceEndpointExclusivity_::_1_::dtor$1
 *     _CConstraintModelResourceManager::ProcessRevokedResources_::_1_::dtor$1
 *     _CConstraintModelResourceManager::ReacquireResourceHandle_::_1_::dtor$0
 *     _CConstraintModelResourceManager::ReacquireResourceHandle_::_1_::dtor$1
 *     _CConstraintModelResourceManager::ReleaseAllResources_::_1_::dtor$0
 *     _CConstraintModelResourceManager::RevokeEndpointResources_::_1_::dtor$0
 *     _CConstraintModelResourceManager::RevokeEndpointResourcesInGroup_::_1_::dtor$0
 *     _CConstraintModelResourceManager::UpdateResourceEndpoint_::_1_::dtor$0
 *     _CMonitor::HandleSimpleVolumeChanged_::_1_::dtor$0
 *     _CMonitor::Initialize_::_1_::dtor$1
 *     _CMonitor::OnDeviceDescriptionChanged_::_1_::dtor$1
 *     _CMonitor::OnDeviceIconChanged_::_1_::dtor$1
 *     _CMonitor::OnPauseOnBatteryChanged_::_1_::dtor$1
 *     _CMonitor::Start_::_1_::dtor$0
 *     _CMonitor::Stop_::_1_::dtor$0
 *     _CMonitor::StopIfRunning_::_1_::dtor$0
 *     _CMonitor::Terminate_::_1_::dtor$0
 *     _CMonitorManager::Continue_::_1_::dtor$0
 *     _CMonitorManager::DoCreateMonitorForCaptureDeviceIfAppropriate_::_1_::dtor$2
 *     _CMonitorManager::DoCreateMonitorForCaptureDeviceIfAppropriate_::_1_::dtor$5
 *     _CMonitorManager::DoHandleDefaultDeviceChanged_::_1_::dtor$0
 *     _CMonitorManager::DoHandleDefaultDeviceChanged_::_1_::dtor$1
 *     _CMonitorManager::Initialize_::_1_::dtor$3
 *     _CMonitorManager::OnCheckForMonitorRestart_::_1_::dtor$0
 *     _CMonitorManager::OnPowerStateChanged_::_1_::dtor$0
 *     _CMonitorManager::Pause_::_1_::dtor$0
 *     _CMonitorManager::QueueDeviceStateChanged_::_1_::dtor$2
 *     _CMonitorManager::RemoveMonitor_::_1_::dtor$0
 *     _CMonitorManager::Shutdown_::_1_::dtor$0
 *     _EndpointCollection::AddDevice_::_1_::dtor$0
 *     _EndpointCollection::ReplaceDevice_::_1_::dtor$0
 *     _PhoneCallAudio::DoEnableCellularProviderChange_::_1_::dtor$0
 *     _PhoneCallAudio::DoEnableCellularRouting_::_1_::dtor$0
 *     _PhoneCallAudio::DoSetCellularRxMute_::_1_::dtor$0
 *     _PhoneCallAudio::DoSetCellularTxMute_::_1_::dtor$0
 *     _PhoneCallAudio::DoSetPhoneCallAudioActiveEndpoint_::_1_::dtor$0
 *     _PhoneCallAudio::EndSession_::_1_::dtor$0
 *     _PhoneCallAudio::GetCallState_::_1_::dtor$0
 *     _PhoneCallAudio::GetCallStateSync_::_1_::dtor$0
 *     _PhoneCallAudio::GetMute_::_1_::dtor$0
 *     _PhoneCallAudio::GetMuteSync_::_1_::dtor$0
 *     _PhoneCallAudio::GetRoutingPolicy_::_1_::dtor$0
 *     _PhoneCallAudio::IsInCall_::_1_::dtor$0
 *     _PhoneCallAudio::OnPhoneCallEnded_::_1_::dtor$0
 *     _PhoneCallAudio::OnPhoneCallEndTimeout_::_1_::dtor$0
 *     _PhoneCallAudio::OnPhoneCallStarted_::_1_::dtor$0
 *     _PhoneCallAudio::ProviderChange_::_1_::dtor$0
 *     _PhoneCallAudio::SetCallState_::_1_::dtor$0
 *     _PhoneCallAudio::SetMute_::_1_::dtor$0
 *     _PhoneCallAudio::SetRoutingPolicy_::_1_::dtor$0
 *     _PhoneCallAudio::SetVolume_::_1_::dtor$0
 *     _PhoneCallAudio::StartSession_::_1_::dtor$0
 *     _PhoneCallAudio::SwitchActivePhoneCallEndpoint_::_1_::dtor$4
 *     _PhoneTopology::AddWorkItemToQueue_::_1_::dtor$0
 *     _PhoneTopology::DoSetCellularEnable_::_1_::dtor$2
 *     _PhoneTopology::DoSetCellularEnable_::_1_::dtor$3
 *     _PhoneTopology::DoSetCellularRxMute_::_1_::dtor$2
 *     _PhoneTopology::DoSetCellularTxMute_::_1_::dtor$0
 *     _PhoneTopology::DoSetProviderChange_::_1_::dtor$0
 *     _PhoneTopology::GetCellularEnable_::_1_::dtor$0
 *     _PhoneTopology::GetCellularRxMute_::_1_::dtor$0
 *     _PhoneTopology::GetCellularRxMuteSync_::_1_::dtor$0
 *     _PhoneTopology::GetCellularTxMute_::_1_::dtor$0
 *     _PhoneTopology::GetCellularTxMuteSync_::_1_::dtor$0
 *     _PhoneTopology::GetNewestWorkItem_::_1_::dtor$0
 *     _PhoneTopology::IsCellularEnabled_::_1_::dtor$0
 *     _PhoneTopology::SetActiveEndpoint_::_1_::dtor$0
 *     _PhoneTopology::SetCellularRxVolume_::_1_::dtor$0
 *     _PhoneTopology::WorkItemThreadProc_::_1_::dtor$0
 *     _PhoneTopology::WorkItemThreadProc_::_1_::dtor$1
 *     _RoutingTimer::InternalTimerCallback_::_1_::dtor$0
 *     _RoutingTimer::StartTimer_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall ATL::CCritSecLock::~CCritSecLock(LPCRITICAL_SECTION *this)
{
  if ( *((_BYTE *)this + 8) )
  {
    LeaveCriticalSection(*this);
    *((_BYTE *)this + 8) = 0;
  }
}
