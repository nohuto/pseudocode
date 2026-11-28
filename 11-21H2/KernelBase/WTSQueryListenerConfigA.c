/*
 * XREFs of WTSQueryListenerConfigA @ 0x18017FA50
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
