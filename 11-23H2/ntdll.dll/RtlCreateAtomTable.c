/*
 * XREFs of RtlCreateAtomTable
 * Callers:
 *     <none>
 * Callees:
 *     RtlCreateAtomTableEx
 */

NTSTATUS RtlCreateAtomTable(ULONG NumberOfBuckets, PVOID *AtomTableHandle)
{
  return RtlCreateAtomTableEx(NumberOfBuckets, (__int64)AtomTableHandle, AtomTableHandle);
}
