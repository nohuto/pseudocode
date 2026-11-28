/*
 * XREFs of DuplicateTokenEx_0 @ 0x18017F300
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall DuplicateTokenEx_0(
        HANDLE hExistingToken,
        DWORD dwDesiredAccess,
        LPSECURITY_ATTRIBUTES lpTokenAttributes,
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel,
        TOKEN_TYPE TokenType,
        PHANDLE phNewToken)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
