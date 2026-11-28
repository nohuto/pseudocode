/*
 * XREFs of WTSQueryListenerConfigA @ 0x1801AD540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSQueryListenerConfigA(
        HANDLE hServer,
        PVOID pReserved,
        DWORD Reserved,
        LPSTR pListenerName,
        PWTSLISTENERCONFIGA pBuffer)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
