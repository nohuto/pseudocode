/*
 * XREFs of SymCryptRsakeyWipe
 * Callers:
 *     HashpVerifyPkcs1Signature
 * Callees:
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptRsakeyWipe(unsigned int *a1)
{
  return SymCryptWipe((__int64)a1, *a1);
}
