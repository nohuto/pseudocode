/*
 * XREFs of WTSGetListenerSecurityA @ 0x18017F930
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSGetListenerSecurityA(
        HANDLE hServer,
        PVOID pReserved,
        DWORD Reserved,
        LPSTR pListenerName,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        DWORD nLength,
        LPDWORD lpnLengthNeeded)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
