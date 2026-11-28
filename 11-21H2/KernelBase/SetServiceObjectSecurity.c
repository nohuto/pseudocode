/*
 * XREFs of SetServiceObjectSecurity @ 0x1801510E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall SetServiceObjectSecurity(
        SC_HANDLE hService,
        SECURITY_INFORMATION dwSecurityInformation,
        PSECURITY_DESCRIPTOR lpSecurityDescriptor)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
