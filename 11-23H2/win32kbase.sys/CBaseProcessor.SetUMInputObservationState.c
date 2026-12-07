/*
 * XREFs of ?SetUMInputObservationState@CBaseProcessor@@QEAAXW4_MIT_INPUT_OBSERVATION_STATE@@@Z
 * Callers:
 *     SetUMInputObservationState
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void __fastcall CBaseProcessor::SetUMInputObservationState(__int64 a1, __int32 a2)
{
  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 72);
  }
  _InterlockedExchange((volatile __int32 *)(a1 + 8), a2);
}
