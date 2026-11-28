/*
 * XREFs of WTSGetListenerSecurityW @ 0x18017F960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSGetListenerSecurityW(
        HANDLE hServer,
        PVOID pReserved,
        DWORD Reserved,
        LPWSTR pListenerName,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        DWORD nLength,
        LPDWORD lpnLengthNeeded)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
