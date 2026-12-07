/*
 * XREFs of ??1MouseInterceptState@CMouseProcessor@@QEAA@XZ
 * Callers:
 *     ??1CMouseProcessor@@QEAA@XZ
 * Callees:
 *     ?FreeMarshalingEvent@MarshalSync@MouseInterceptState@CMouseProcessor@@QEAAXXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CMouseProcessor::MouseInterceptState::~MouseInterceptState(CMouseProcessor::MouseInterceptState *this)
{
  if ( *((_QWORD *)this + 1) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 28);
  }
  CMouseProcessor::MouseInterceptState::MarshalSync::FreeMarshalingEvent((char **)this + 14);
  CMouseProcessor::MouseInterceptState::MarshalSync::FreeMarshalingEvent((char **)this + 14);
}
