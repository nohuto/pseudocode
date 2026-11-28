/*
 * XREFs of BuildTrusteeWithNameA @ 0x18008CE60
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
