/*
 * XREFs of WTSFreeMemoryExA @ 0x18017F8D0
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
