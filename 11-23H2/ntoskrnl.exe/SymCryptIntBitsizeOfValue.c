/*
 * XREFs of SymCryptIntBitsizeOfValue
 * Callers:
 *     HashpVerifyPkcs1Signature
 *     SymCryptEcurveAllocate
 *     SymCryptFdefDecideModulusType
 *     SymCryptFdefIntToDivisor
 *     SymCryptRsaCoreEnc
 *     SymCryptRsakeySetValue
 * Callees:
 *     SymCryptFdefIntBitsizeOfValue
 */

__int64 __fastcall SymCryptIntBitsizeOfValue(__int64 a1)
{
  return SymCryptFdefIntBitsizeOfValue(a1);
}
