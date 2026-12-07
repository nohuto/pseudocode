/*
 * XREFs of SymCryptEckeyFree
 * Callers:
 *     HashpVerifyEcdsaSignature
 * Callees:
 *     SymCryptCallbackFree
 *     SymCryptEckeyWipe
 */

void __fastcall SymCryptEckeyFree(__int64 a1)
{
  SymCryptEckeyWipe(a1);
  SymCryptCallbackFree(a1);
}
