/*
 * XREFs of DuplicateToken_0 @ 0x1800F1E4F
 * Callers:
 *     ?_LUAIsTokenAdmin@@YAHPEAX@Z @ 0x180692DC0 (-_LUAIsTokenAdmin@@YAHPEAX@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DuplicateToken_0(
        HANDLE ExistingTokenHandle,
        SECURITY_IMPERSONATION_LEVEL ImpersonationLevel,
        PHANDLE DuplicateTokenHandle)
{
  return DuplicateToken(ExistingTokenHandle, ImpersonationLevel, DuplicateTokenHandle);
}
