/*
 * XREFs of GetFileSecurityA @ 0x180152650
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetFileSecurityA(
        LPCSTR lpFileName,
        SECURITY_INFORMATION RequestedInformation,
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        DWORD nLength,
        LPDWORD lpnLengthNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
