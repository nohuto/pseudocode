/*
 * XREFs of ProcLibGetProcessorNumber
 * Callers:
 *     ProcLibTraceGetProcessorIdleStates
 *     ProcLibTraceGetProcessorIdleStatesV2
 *     ProcLibTracePepPerfCapabilities
 *     ProcLibTracePerfConstraintChange
 *     ProcLibTraceProcessorIds
 *     ProcLibTraceQueryCapabilities
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall ProcLibGetProcessorNumber(__int64 a1, _PROCESSOR_NUMBER *a2)
{
  return KeGetProcessorNumberFromIndex(*(ULONG *)(a1 + 56), a2);
}
