/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 * Callers:
 *     ?AddPipe@CSubmixImpl@@UEAAJPEAVCPipeInstance@@@Z
 *     ?AddPipeToMixSplitConnection@CAudioDeviceGraph@@UEAAJPEAVCPipeInstance@@@Z
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?OnConnectedToStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?OnDisconnectedFromStream@CSubmixImpl@@UEAAJPEAUIStreamInstance@@@Z
 *     ?Start@CAudioDeviceGraph@@UEAAJPEAUISaDeviceCallback@@@Z
 *     ?Start@CAudioPump@@UEAAJPEA_JPEAUISaDeviceCallback@@PEAUIUnknown@@@Z
 *     _CAPOEndpointNotificationsHandler::AddEndpointPropertyChangeNotificationClient_::_1_::dtor$0
 *     _CAPOEndpointNotificationsHandler::AddEndpointVolumeNotificationClient_::_1_::dtor$0
 *     _CAPOEndpointNotificationsHandler::OnNotifyVolume2_::_1_::dtor$0
 *     _CAPOEndpointNotificationsHandler::OnNotifyVolume_::_1_::dtor$0
 *     _CAPOEndpointNotificationsHandler::OnPropertyValueChanged_::_1_::dtor$1
 *     _CAPOProcessingHost::AddEndpointPropertyChangeNotificationClient_::_1_::dtor$1
 *     _CAPOProcessingHost::GetAudioSystemEffectPropertyChangeNotificationHandler_::_1_::dtor$0
 *     _CAPOProcessingHost::GetEndpointNotificationHandler_::_1_::dtor$0
 *     _CAPOProcessingHost::GetMicBoostNotificationHandler_::_1_::dtor$0
 *     _CAPOProcessingHost::RegisterAPOWithProcessingHost_::_1_::dtor$0
 *     _CAPOProcessingHostObject::QueueNotification_::_1_::dtor$0
 *     _CAPOProcessingHostObject::StartSendingNotifications_::_1_::dtor$0
 *     _CAPOServiceProvider::GetApoWorkQueueId_::_1_::dtor$0
 *     _CAudioDeviceGraph::Cleanup_::_1_::dtor$0
 *     _CAudioDeviceGraph::Initialize_::_1_::dtor$0
 *     _CAudioDeviceGraph::Initialize_::_1_::dtor$7
 *     _CAudioDeviceGraph::UpdateLoopbackConstrictionLevel_::_1_::dtor$0
 *     _CAudioDeviceGraph::UpdateLoopbackConstrictionLevel_::_1_::dtor$1
 *     _CAudioHistoryBufferManager::Add_::_1_::dtor$0
 *     _CAudioHistoryBufferManager::GetAudioHistoryControlForStream_::_1_::dtor$1
 *     _CAudioPump::CheckForPause_::_1_::dtor$0
 *     _CAudioPump::CheckForPause_::_1_::dtor$1
 *     _CAudioPump::OutputPumpWorkRoutine_::_1_::dtor$1
 *     _CAudioPump::OutputPumpWorkRoutine_::_1_::dtor$2
 *     _CAudioSystemEffectsPropertyChangeNotificationsHandler::AddNotificationClient_::_1_::dtor$0
 *     _CBridgeSourceEndpoint::RuntimeClassInitialize_::_1_::dtor$3
 *     _CDeviceOrientationNotificationsHandler::AddNotificationClient_::_1_::dtor$0
 *     _CMicBoostNotificationsHandler::AddNotificationClient_::_1_::dtor$0
 *     _CpuManager::RegisterDevice_::_1_::dtor$1
 *     _CpuManager::RegisterProcess_::_1_::dtor$0
 *     _CpuManager::RegisterThread_::_1_::dtor$0
 *     _CRTThreadManager::GetApoWorkQueueId_::_1_::dtor$1
 *     _CStreamGroup::CreateBridgeStreamToTargetStreamGroup_::_1_::dtor$1
 *     _CStreamGroup::CreateBridgeStreamToTargetStreamGroup_::_1_::dtor$7
 *     _CStreamGroup::CreateStream_::_1_::dtor$1
 *     _CStreamGroup::CreateStream_::_1_::dtor$3
 *     _CSubmixImpl::CreateStream_::_1_::dtor$1
 *     _CSubmixImpl::CreateStream_::_1_::dtor$8
 *     _CSubmixImpl::OnConnectedToStream_::_1_::dtor$0
 *     _CSubmixImpl::OnConnectedToStream_::_1_::dtor$2
 *     _CSubmixImpl::OnLeftSubmixConnected_::_1_::dtor$0
 *     _CSubmixImpl::OnLeftSubmixConnected_::_1_::dtor$2
 *     _CSystemAudioDeviceCollection::Remove_::_1_::dtor$0
 *     _GraphStreamingResourceManager::RegisterDevice_::_1_::dtor$1
 *     _GraphStreamingResourceManager::RegisterThread_::_1_::dtor$0
 *     _PublishDeviceGraphWnfState_::_1_::dtor$4
 *     AudioDGGetVpoFromVpoContext
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(
        _RTL_CRITICAL_SECTION **a1)
{
  _RTL_CRITICAL_SECTION *v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
}
