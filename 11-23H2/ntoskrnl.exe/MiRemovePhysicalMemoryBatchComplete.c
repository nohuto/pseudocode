/*
 * XREFs of MiRemovePhysicalMemoryBatchComplete
 * Callers:
 *     MiRemoveMdlPages
 * Callees:
 *     IoUpdateDumpPhysicalRanges
 *     KeInvalidateAllCaches
 *     MiFlushEntireTbDueToAttributeChange
 */

_QWORD *MiRemovePhysicalMemoryBatchComplete()
{
  MiFlushEntireTbDueToAttributeChange();
  ++dword_140C65BC4;
  KeInvalidateAllCaches();
  return IoUpdateDumpPhysicalRanges();
}
