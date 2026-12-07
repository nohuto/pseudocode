/*
 * XREFs of ??1?$CAutoPtr@VCPipeInstance@@@ATL@@QEAA@XZ
 * Callers:
 *     ?CreateStream@CStreamInstance@@UEAAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAUIAudioGraphCallback@@PEAUSYSTEM_AUDIO_STREAM@@@Z
 *     _CFormatConverterPipe::Initialize_::_1_::dtor$0
 *     _CPipeInstance::CreateBridgeStreamPipeInstanceToTargetApo_::_1_::dtor$4
 *     _CPipeInstance::CreateFormatConverterPipeInstance_::_1_::dtor$6
 *     _CPipeInstance::CreateStreamPipeInstance_::_1_::dtor$14
 *     _CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor$10
 *     _CStreamGroup::CreateBridgeStreamToTargetStreamGroup_::_1_::dtor$0
 *     _CSubmixImpl::CreateStream_::_1_::dtor$0
 * Callees:
 *     ?Free@?$CAutoPtr@VCPipeInstance@@@ATL@@QEAAXXZ
 */

// attributes: thunk
CPipeInstance *__fastcall ATL::CAutoPtr<CPipeInstance>::~CAutoPtr<CPipeInstance>(CPipeInstance **a1)
{
  return ATL::CAutoPtr<CPipeInstance>::Free(a1);
}
