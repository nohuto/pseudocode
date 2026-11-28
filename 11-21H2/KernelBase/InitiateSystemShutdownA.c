/*
 * XREFs of InitiateSystemShutdownA @ 0x180152C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall InitiateSystemShutdownA(
        LPSTR lpMachineName,
        LPSTR lpMessage,
        DWORD dwTimeout,
        BOOL bForceAppsClosed,
        BOOL bRebootAfterShutdown)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
