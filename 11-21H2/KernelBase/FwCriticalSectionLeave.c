/*
 * XREFs of FwCriticalSectionLeave @ 0x180160730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void FwCriticalSectionLeave()
{
  RtlSetLastWin32Error(0x7Fu);
}
