/*
 * XREFs of RtlpAllocateEnvironmentHashTable
 * Callers:
 *     RtlpCreateAndInsertEnvironmentHashTableEntry
 *     RtlpInsertEnvironmentHashTableEntry
 *     RtlpSetupEnvironmentHashTable
 * Callees:
 *     RtlAllocateHeap
 */

PVOID __fastcall RtlpAllocateEnvironmentHashTable(SIZE_T a1)
{
  if ( NtCurrentPeb()->ProcessHeap )
  {
    return RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, a1);
  }
  else
  {
    return 0LL;
  }
}
