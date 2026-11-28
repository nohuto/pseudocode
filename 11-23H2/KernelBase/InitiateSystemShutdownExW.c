/*
 * XREFs of InitiateSystemShutdownExW @ 0x18017FEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InitiateSystemShutdownExW(
        LPWSTR lpMachineName,
        LPWSTR lpMessage,
        DWORD dwTimeout,
        BOOL bForceAppsClosed,
        BOOL bRebootAfterShutdown,
        DWORD dwReason)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
