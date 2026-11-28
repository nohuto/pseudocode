/*
 * XREFs of GetFileSecurityW_0 @ 0x180152680
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetFileSecurityW_0(
        LPCWSTR lpFileName,
        SECURITY_INFORMATION RequestedInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        DWORD nLength,
        LPDWORD lpnLengthNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
