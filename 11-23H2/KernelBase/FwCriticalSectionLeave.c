/*
 * XREFs of FwCriticalSectionLeave @ 0x18018DD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void FwCriticalSectionLeave()
{
  RtlSetLastWin32Error(0x7Fu);
}
