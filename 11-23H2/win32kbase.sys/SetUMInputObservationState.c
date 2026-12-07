/*
 * XREFs of SetUMInputObservationState
 * Callers:
 *     NtMITSetInputObservationState
 * Callees:
 *     ?IsInputThread@CInputThreadBase@@QEBA_NXZ
 *     ?SetUMInputObservationState@CBaseProcessor@@QEAAXW4_MIT_INPUT_OBSERVATION_STATE@@@Z
 *     _anonymous_namespace_::GetMouseProcessor
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall SetUMInputObservationState(int a1, int a2, __int32 a3)
{
  __int64 v6; // rcx
  __int64 MouseProcessor; // rax

  if ( !CInputThreadBase::IsInputThread((CInputThreadBase *)gpInputThread) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2082);
  }
  if ( a1 != 1 || a2 != 4 )
  {
    return 3221225506LL;
  }
  MouseProcessor = anonymous_namespace_::GetMouseProcessor(v6);
  CBaseProcessor::SetUMInputObservationState(MouseProcessor, a3);
  return 0LL;
}
