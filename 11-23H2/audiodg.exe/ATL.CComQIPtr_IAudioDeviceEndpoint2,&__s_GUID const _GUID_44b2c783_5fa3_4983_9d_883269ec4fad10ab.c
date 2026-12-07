/*
 * XREFs of ??1?$CComQIPtr@UIAudioDeviceEndpoint2@@$1?_GUID_44b2c783_5fa3_4983_9d74_9207de1f9e63@@3U__s_GUID@@B@ATL@@QEAA@XZ
 * Callers:
 *     _CAudioDeviceGraph::RegisterSpatialPipe_::_1_::dtor$1
 *     _CAudioDeviceGraph::RegisterSpatialPipe_::_1_::dtor$3
 *     _CPipeInstance::EngageSpatialAudioStreamProcessorAPO_::_1_::dtor$0
 *     _CPipeInstance::InitializeSilenceMonitorInterface_::_1_::dtor$0
 *     _CPipeInstance::Start_::_1_::dtor$0
 *     _CPipeInstance::Stop_::_1_::dtor$0
 *     _CSystemAudioDeviceBase::ActivateEndpoint_::_1_::dtor$3
 *     _CSystemAudioDeviceBase::ActivateEndpoint_::_1_::dtor$4
 *     _GetMaxSupportedConnectionVersion_::_1_::dtor$0
 *     _IsFixedFormatApo_::_1_::dtor$1
 * Callees:
 *     ??1?$com_ptr_t@UIAudioVirtualProtectedOutput@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

// attributes: thunk
__int64 __fastcall ATL::CComQIPtr<IAudioDeviceEndpoint2,&__s_GUID const _GUID_44b2c783_5fa3_4983_9d74_9207de1f9e63>::~CComQIPtr<IAudioDeviceEndpoint2,&__s_GUID const _GUID_44b2c783_5fa3_4983_9d74_9207de1f9e63>(
        __int64 *a1)
{
  return wil::com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>::~com_ptr_t<IAudioVirtualProtectedOutput,wil::err_returncode_policy>(a1);
}
