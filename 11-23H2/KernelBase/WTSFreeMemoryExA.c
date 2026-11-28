/*
 * XREFs of WTSFreeMemoryExA @ 0x1801AD3C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSFreeMemoryExA(WTS_TYPE_CLASS WTSTypeClass, PVOID pMemory, ULONG NumberOfEntries)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
