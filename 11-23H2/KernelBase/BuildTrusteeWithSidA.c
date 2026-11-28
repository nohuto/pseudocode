/*
 * XREFs of BuildTrusteeWithSidA @ 0x18008CEA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall BuildTrusteeWithSidA(PTRUSTEE_A pTrustee, PSID pSid)
{
  pTrustee->ptstrName = (LPCH)pSid;
  pTrustee->pMultipleTrustee = 0LL;
  *(_QWORD *)&pTrustee->MultipleTrusteeOperation = 0LL;
  pTrustee->TrusteeType = TRUSTEE_IS_UNKNOWN;
}
