/*
 * XREFs of RtlpFreeEnvironmentHashTable
 * Callers:
 *     RtlpInsertEnvironmentHashTableEntry
 * Callees:
 *     RtlFreeHeap
 */

LOGICAL __fastcall RtlpFreeEnvironmentHashTable(void *a1)
{
  return RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, a1);
}
