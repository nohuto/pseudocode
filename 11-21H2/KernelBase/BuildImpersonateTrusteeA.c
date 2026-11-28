/*
 * XREFs of BuildImpersonateTrusteeA @ 0x180094390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall BuildImpersonateTrusteeA(PTRUSTEE_A pTrustee, PTRUSTEE_A pImpersonateTrustee)
{
  pTrustee->pMultipleTrustee = pImpersonateTrustee;
  pTrustee->MultipleTrusteeOperation = TRUSTEE_IS_IMPERSONATE;
}
