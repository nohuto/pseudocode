/*
 * XREFs of WTSSetListenerSecurityW @ 0x1801AD780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSSetListenerSecurityW(
        HANDLE hServer,
        PVOID pReserved,
        DWORD Reserved,
        LPWSTR pListenerName,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
