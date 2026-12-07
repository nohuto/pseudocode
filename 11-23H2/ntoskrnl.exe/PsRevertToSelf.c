/*
 * XREFs of PsRevertToSelf
 * Callers:
 *     <none>
 * Callees:
 *     PsImpersonateClient
 */

void PsRevertToSelf(void)
{
  PsImpersonateClient(KeGetCurrentThread(), 0LL, 0, 0, SecurityImpersonation);
}
