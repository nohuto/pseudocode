/*
 * XREFs of QueryServiceObjectSecurity @ 0x180180720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall QueryServiceObjectSecurity(
        SC_HANDLE hService,
        SECURITY_INFORMATION dwSecurityInformation,
        PSECURITY_DESCRIPTOR lpSecurityDescriptor,
        DWORD cbBufSize,
        LPDWORD pcbBytesNeeded)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
