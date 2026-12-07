/*
 * XREFs of SymCryptIntSetValue
 * Callers:
 *     HashpVerifyPkcs1Signature
 *     SymCryptEcDsaTruncateHash
 *     SymCryptEcDsaVerify
 *     SymCryptEckeySetValue
 *     SymCryptEcpointSetValue
 *     SymCryptEcurveAllocate
 *     SymCryptRsaCoreVerifyInput
 *     SymCryptRsakeySetValue
 * Callees:
 *     SymCryptFdefIntSetValue
 */

__int64 __fastcall SymCryptIntSetValue(unsigned __int8 *a1, __int64 a2, int a3, __int64 a4)
{
  return SymCryptFdefIntSetValue(a1, a2, a3, a4);
}
