/*
 * XREFs of AvSetMmThreadPriority @ 0x1801825F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AvSetMmThreadPriority(HANDLE AvrtHandle, AVRT_PRIORITY Priority)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
