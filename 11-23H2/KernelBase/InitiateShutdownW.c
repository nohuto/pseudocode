/*
 * XREFs of InitiateShutdownW @ 0x18017FE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

DWORD __stdcall InitiateShutdownW(
        LPWSTR lpMachineName,
        LPWSTR lpMessage,
        DWORD dwGracePeriod,
        DWORD dwShutdownFlags,
        DWORD dwReason)
{
  RtlSetLastWin32Error(0x7Fu);
  return 1285;
}
