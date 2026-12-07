/*
 * XREFs of MmGetSharedCommit
 * Callers:
 *     ExpQuerySystemInformation
 *     ExpQuerySystemPerformanceInformation
 * Callees:
 *     <none>
 */

__int64 MmGetSharedCommit()
{
  return qword_140C6FAB8;
}
