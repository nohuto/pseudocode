/*
 * XREFs of SymCryptEcurveFree
 * Callers:
 *     HashpVerifyEcdsaSignature
 * Callees:
 *     SymCryptCallbackFree
 *     SymCryptWipe
 */

void __fastcall SymCryptEcurveFree(__int64 a1)
{
  SymCryptWipe(a1, *(unsigned int *)(a1 + 40));
  SymCryptCallbackFree(a1);
}
