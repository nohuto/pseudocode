/*
 * XREFs of ProcLibTraceNoPayloadEvent
 * Callers:
 *     ProcLibTraceHiddenProcessorDegradedOperation
 *     ProcLibTraceIdleStatesErrata
 *     ProcLibTracePccErrata
 *     ProcLibTracePerfStatesErrata
 *     ProcLibTraceThrottleStatesErrata
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall ProcLibTraceNoPayloadEvent(PCEVENT_DESCRIPTOR EventDescriptor)
{
  BOOLEAN result; // al

  result = EtwEventEnabled(ProcLibEtwHandle, EventDescriptor);
  if ( result )
  {
    return EtwWrite(ProcLibEtwHandle, EventDescriptor, 0LL, (ULONG)0, 0LL);
  }
  return result;
}
