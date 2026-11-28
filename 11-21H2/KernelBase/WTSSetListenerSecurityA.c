/*
 * XREFs of WTSSetListenerSecurityA @ 0x18017FC60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall WTSSetListenerSecurityA(
        HANDLE hServer,
        PVOID pReserved,
        DWORD Reserved,
        LPSTR pListenerName,
        SECURITY_INFORMATION SecurityInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor)
{
  RtlSetLastWin32Error(0x65Au);
  return 0;
}
