/*
 * XREFs of AccessCheck_0 @ 0x180150C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall AccessCheck_0(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        HANDLE ClientToken,
        DWORD DesiredAccess,
        PGENERIC_MAPPING GenericMapping,
        PPRIVILEGE_SET PrivilegeSet,
        LPDWORD PrivilegeSetLength,
        LPDWORD GrantedAccess,
        LPBOOL AccessStatus)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
