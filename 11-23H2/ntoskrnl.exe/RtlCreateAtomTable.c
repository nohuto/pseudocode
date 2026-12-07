/*
 * XREFs of RtlCreateAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlCreateAtomTableEx
 */

NTSTATUS RtlCreateAtomTable(ULONG NumberOfBuckets, PVOID *AtomTableHandle)
{
  return RtlCreateAtomTableEx(NumberOfBuckets, 0, AtomTableHandle);
}
