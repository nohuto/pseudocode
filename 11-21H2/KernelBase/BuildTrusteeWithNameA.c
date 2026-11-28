/*
 * XREFs of BuildTrusteeWithNameA @ 0x1800943D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall BuildTrusteeWithNameA(PTRUSTEE_A pTrustee, LPSTR pName)
{
  *(_QWORD *)&pTrustee->TrusteeForm = 1LL;
  pTrustee->pMultipleTrustee = 0LL;
  pTrustee->MultipleTrusteeOperation = NO_MULTIPLE_TRUSTEE;
  pTrustee->ptstrName = pName;
}
