/*
 * XREFs of ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 * Callers:
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateStream@CSystemAudioDeviceExclusive@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUAUDIO_DEVICE_MODE_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     ?CreateSystemEffect@CAPOWrapperSrv@@UEAAJU_GUID@@PEBGW4APO_TYPE@@AEBU2@PEAPEAUIAudioProcessingObject@@@Z
 *     ?GetClientReleaseEvent@CSystemAudioDeviceSharedBase@@UEAAJIPEAUCP_EVENT_METADATA_BLOB@@0@Z
 *     ?Initialize@CSystemAudioDeviceOffloadGraph@@UEAAJPEAUAUDIO_DEVICE_PIPE_DESCRIPTOR@@PEAUIAudioGraphCallback@@K@Z
 *     ?OnLeftSubmixStarted@CSystemAudioDeviceSharedBase@@UEAAJPEAUISubmixInternal@@@Z
 *     ?OnLeftSubmixStopped@CSystemAudioDeviceSharedBase@@UEAAJPEAUISubmixInternal@@@Z
 *     ?PumpPaused@CSystemAudioDeviceSharedBase@@UEAAJXZ
 *     _CAudioPump::InputPumpWorkRoutine_::_1_::dtor$0
 *     _CAudioPump::OutputPumpWorkRoutine_::_1_::dtor$0
 *     _CStreamGroup::CreateStream_::_1_::dtor$0
 *     _CSubmixImpl::CreateStream_::_1_::dtor$2
 *     _CSystemAudioDeviceExclusive::Cleanup_::_1_::dtor$0
 *     _CSystemAudioDeviceOffloadGraph::Cleanup_::_1_::dtor$0
 *     _CSystemAudioDeviceSharedBase::Cleanup_::_1_::dtor$0
 *     _CSystemAudioDeviceSharedBase::DumpDeviceGraph_::_1_::dtor$0
 *     _CSystemAudioDeviceSharedBase::SetGraphState_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(GUID *this)
{
  EtwEventActivityIdControl(4u, this + 1);
}
