/*
 * XREFs of WTSCreateListenerA @ 0x18017F5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSCreateListenerA(
        HANDLE hServer,
        PVOID pReserved,
        DWORD Reserved,
        LPSTR pListenerName,
        PWTSLISTENERCONFIGA pBuffer,
        DWORD flag)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
