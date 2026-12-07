/*
 * XREFs of RtlImpersonateSelf
 * Callers:
 *     <none>
 * Callees:
 *     RtlImpersonateSelfEx
 */

NTSTATUS RtlImpersonateSelf(SECURITY_IMPERSONATION_LEVEL ImpersonationLevel)
{
  return RtlImpersonateSelfEx(ImpersonationLevel, 0, 0LL);
}
