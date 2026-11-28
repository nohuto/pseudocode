/*
 * XREFs of WTSShutdownSystem @ 0x1801AD810
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSShutdownSystem(HANDLE hServer, DWORD ShutdownFlag)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
