/*
 * XREFs of NtRevertContainerImpersonation
 * Callers:
 *     <none>
 * Callees:
 *     PspRevertContainerImpersonation
 */

NTSTATUS NtRevertContainerImpersonation(void)
{
  return PspRevertContainerImpersonation((__int64)KeGetCurrentThread());
}
