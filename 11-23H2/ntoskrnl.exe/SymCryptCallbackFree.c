/*
 * XREFs of SymCryptCallbackFree
 * Callers:
 *     SymCryptEcDsaVerify
 *     SymCryptEckeyFree
 *     SymCryptEckeySetValue
 *     SymCryptEcurveAllocate
 *     SymCryptEcurveFree
 *     SymCryptRsakeySetValue
 *     SymCryptRsaPkcs1Verify
 * Callees:
 *     MincryptFree
 */

void __fastcall SymCryptCallbackFree(__int64 a1)
{
  MincryptFree((void *)(a1 - *(unsigned int *)(a1 - 4)));
}
