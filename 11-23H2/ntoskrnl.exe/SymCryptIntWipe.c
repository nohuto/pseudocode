/*
 * XREFs of SymCryptIntWipe
 * Callers:
 *     HashpVerifyPkcs1Signature
 *     SymCryptRsaCoreEnc
 * Callees:
 *     SymCryptWipe
 */

__int64 __fastcall SymCryptIntWipe(__int64 a1)
{
  return SymCryptWipe(a1, *(unsigned int *)(a1 + 8));
}
