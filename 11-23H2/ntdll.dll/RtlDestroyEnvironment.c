/*
 * XREFs of RtlDestroyEnvironment
 * Callers:
 *     <none>
 * Callees:
 *     RtlFreeHeap
 */

NTSTATUS RtlDestroyEnvironment(PVOID Environment)
{
  RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, Environment);
  return 0;
}
