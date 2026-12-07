/*
 * XREFs of SymCryptWipe
 * Callers:
 *     SymCryptEcDsaVerify
 *     SymCryptEckeySetValue
 *     SymCryptEckeyWipe
 *     SymCryptEcurveAllocate
 *     SymCryptEcurveFree
 *     SymCryptFdef369ModInvMontgomery
 *     SymCryptFdef369ModPreGetMontgomery
 *     SymCryptFdefIntAddMixedSize
 *     SymCryptFdefIntCopyMixedSize
 *     SymCryptFdefIntDivMod
 *     SymCryptFdefIntDivPow2
 *     SymCryptFdefIntMulMixedSize
 *     SymCryptFdefIntSetValueUint32
 *     SymCryptFdefIntSetValueUint64
 *     SymCryptFdefModElementSetValueUint32Generic
 *     SymCryptFdefModElementToIntGeneric
 *     SymCryptFdefModInvMontgomery
 *     SymCryptFdefModInvMontgomery256
 *     SymCryptFdefModPreGetMontgomery
 *     SymCryptFdefModSetRandomGeneric
 *     SymCryptFdefModulusInitMontgomeryInternal
 *     SymCryptFdefRawDivMod
 *     SymCryptHashCommonPaddingMd4Style
 *     SymCryptIntWipe
 *     SymCryptMd5Result
 *     SymCryptParallelHashProcess
 *     SymCryptParallelHashProcess_serial
 *     SymCryptParallelSha256Result1
 *     SymCryptParallelSha256Result2
 *     SymCryptParallelSha256ResultDone
 *     SymCryptRsakeyCreate
 *     SymCryptRsakeySetValue
 *     SymCryptRsakeyWipe
 *     SymCryptRsaPkcs1CheckSignaturePadding
 *     SymCryptRsaPkcs1Verify
 *     SymCryptSha1Result
 *     SymCryptSha256Result
 *     SymCryptSha512AppendBlocks_ull
 *     SymCryptSha512Result
 * Callees:
 *     SymCryptWipeAsm
 */

__int64 __fastcall SymCryptWipe(__int64 a1, unsigned __int64 a2)
{
  return SymCryptWipeAsm(a1, a2);
}
