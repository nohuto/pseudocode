/*
 * XREFs of RtlGetNtGlobalFlags
 * Callers:
 *     RtlpAllocateHeap
 * Callees:
 *     <none>
 */

ULONG RtlGetNtGlobalFlags(void)
{
  return NtGlobalFlag;
}
