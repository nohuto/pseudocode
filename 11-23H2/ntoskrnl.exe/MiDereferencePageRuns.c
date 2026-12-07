/*
 * XREFs of MiDereferencePageRuns
 * Callers:
 *     MiAddPhysicalMemory
 *     MiCombineAllPhysicalMemory
 *     MiGetPhysicalMemoryRanges
 *     MiRemovePhysicalMemory
 *     MiScanPagefileSpace
 *     MmGetNodeChannelRanges
 *     MmIdentifyPhysicalMemory
 *     MmScrubMemory
 * Callees:
 *     MiDereferencePageRunsEx
 */

void __fastcall MiDereferencePageRuns(__int64 a1)
{
  MiDereferencePageRunsEx(a1, 1);
}
