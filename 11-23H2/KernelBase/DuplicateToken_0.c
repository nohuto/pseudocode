/*
 * XREFs of DuplicateToken_0 @ 0x18017F2D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall DuplicateToken_0(
        HANDLE ExistingTokenHandle,
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel,
        PHANDLE DuplicateTokenHandle)
{
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
