/*
 * XREFs of RtlFlsFree
 * Callers:
 *     <none>
 * Callees:
 *     RtlpFlsFree
 */

// local variable allocation has failed, the output may be wrong!
NTSTATUS RtlFlsFree(ULONG FlsIndex)
{
  return RtlpFlsFree(*(__int64 *)&FlsIndex, FlsIndex);
}
