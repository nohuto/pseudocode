/*
 * XREFs of RtlDestroyProcessParameters
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap
 */

NTSTATUS RtlDestroyProcessParameters(PRTL_USER_PROCESS_PARAMETERS ProcessParameters)
{
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, ProcessParameters);
  return 0;
}
