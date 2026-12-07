/*
 * XREFs of KeQueryMaximumGroupCount
 * Callers:
 *     NtQueryInformationCpuPartition
 *     PspAllocateProcess
 *     PspAllocateThread
 *     PspInsertThread
 * Callees:
 *     <none>
 */

USHORT KeQueryMaximumGroupCount(void)
{
  return KiMaximumGroups;
}
