/*
 * XREFs of SymCryptRsakeySizeofModulus
 * Callers:
 *     HashpVerifyPkcs1Signature
 *     SymCryptRsaCoreVerifyInput
 *     SymCryptRsaPkcs1Verify
 * Callees:
 *     <none>
 */

__int64 __fastcall SymCryptRsakeySizeofModulus(__int64 a1)
{
  return (unsigned int)(*(_DWORD *)(a1 + 12) + 7) >> 3;
}
