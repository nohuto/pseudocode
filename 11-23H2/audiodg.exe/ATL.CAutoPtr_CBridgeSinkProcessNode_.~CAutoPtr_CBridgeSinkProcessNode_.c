/*
 * XREFs of ??1?$CAutoPtr@VCBridgeSinkProcessNode@@@ATL@@QEAA@XZ
 * Callers:
 *     ?Create@CBridgeToAPOProcessNode@@SAJPEAUBRIDGE_STREAM_DESCRIPTOR@@PEAUIAudioProcessingObject@@PEAUtWAVEFORMATEX@@PEAPEAV1@@Z
 *     ?CreateBridgeSinkProcessNode@CBridgeSinkProcessNode@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAPEAVCStreamProcessNode@@@Z
 *     ?CreateBridgeSourceProcessNode@CBridgeSourceProcessNode@@SAJPEAUSYSTEM_AUDIO_STREAM_DESCRIPTOR@@PEAPEAVCStreamProcessNode@@@Z
 *     _CPipeInstance::CreateBridgeStreamPipeInstanceToTargetApo_::_1_::dtor$1
 *     _CPipeInstance::CreateBridgeStreamPipeInstanceToTargetApo_::_1_::dtor$2
 *     _CPipeInstance::CreateFormatConverterPipeInstance_::_1_::dtor$1
 *     _CPipeInstance::CreateFormatConverterPipeInstance_::_1_::dtor$3
 *     _CPipeInstance::CreateFormatConverterPipeInstance_::_1_::dtor$4
 *     _CPipeInstance::CreateStreamPipeInstance_::_1_::dtor$12
 *     _CPipeInstance::CreateStreamPipeInstance_::_1_::dtor$2
 *     _CPipeInstance::CreateStreamPipeInstance_::_1_::dtor$4
 *     _CPipeInstance::CreateStreamPipeInstance_::_1_::dtor$9
 *     _CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor$2
 *     _CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor$3
 *     _CPipeInstance::CreateSubmixPipeInstance_::_1_::dtor$8
 *     _CPipeInstance::FixupStreamPipe_::_1_::dtor$0
 *     _CPipeInstance::FixupStreamPipe_::_1_::dtor$3
 *     _CPipeInstance::ResolveFormatConflictsRightLeft_::_1_::dtor$9
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ATL::CAutoPtr<CBridgeSinkProcessNode>::~CAutoPtr<CBridgeSinkProcessNode>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v2)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v2 = *a1;
  if ( v2 )
  {
    result = (**v2)(v2, 1LL);
  }
  *a1 = 0LL;
  return result;
}
