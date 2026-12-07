/*
 * XREFs of MiRemovePhysicalMemoryBatchComplete
 * Callers:
 *     MiRemoveMdlPages
 * Callees:
 *     IoUpdateDumpPhysicalRanges
 *     KeInvalidateAllCaches
 *     MiFlushEntireTbDueToAttributeChange
 */

_QWORD *__fastcall MiRemovePhysicalMemoryBatchComplete(__int64 a1, __int64 a2, __int64 a3)
{
  MiFlushEntireTbDueToAttributeChange(a1, a2, a3);
  ++dword_140C65BC4;
  KeInvalidateAllCaches();
  return IoUpdateDumpPhysicalRanges();
}
