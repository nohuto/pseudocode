/*
 * XREFs of WTSWaitSystemEvent @ 0x18017FF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSWaitSystemEvent(HANDLE hServer, DWORD EventMask, DWORD *pEventFlags)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
