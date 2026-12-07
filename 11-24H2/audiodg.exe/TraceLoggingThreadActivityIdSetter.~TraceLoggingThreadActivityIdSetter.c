/*
 * XREFs of ??1TraceLoggingThreadActivityIdSetter@@QEAA@XZ
 * Callers:
 *     _CAudioPump::InputPumpWorkRoutine_::_1_::dtor$0
 *     _CAudioPump::OutputPumpWorkRoutine_::_1_::dtor$0
 *     _CStreamGroup::CreateExclusiveModeStream_::_1_::dtor$0
 *     _CSystemAudioDeviceSharedBase::DumpDeviceGraph_::_1_::dtor$0
 *     _CSystemAudioDeviceSharedBase::SetGraphState_::_1_::dtor$0
 * Callees:
 *     <none>
 */

void __fastcall TraceLoggingThreadActivityIdSetter::~TraceLoggingThreadActivityIdSetter(GUID *this)
{
  EtwEventActivityIdControl(4u, this + 1);
}
