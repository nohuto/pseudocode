/*
 * XREFs of __tailMerge_crypt32_dll @ 0x18017B0DF
 * Callers:
 *     __imp_load_CryptBinaryToStringW @ 0x18017B0D3 (__imp_load_CryptBinaryToStringW.c)
 *     __imp_load_CryptBinaryToStringA @ 0x18017B15E (__imp_load_CryptBinaryToStringA.c)
 *     __imp_load_CryptStringToBinaryW @ 0x18017B420 (__imp_load_CryptStringToBinaryW.c)
 *     __imp_load_CryptSignMessage @ 0x18017BA63 (__imp_load_CryptSignMessage.c)
 *     __imp_load_CryptStringToBinaryA @ 0x18017BD1A (__imp_load_CryptStringToBinaryA.c)
 *     __imp_load_CertFreeCertificateContext @ 0x18018261E (__imp_load_CertFreeCertificateContext.c)
 *     __imp_load_CertGetCertificateChain @ 0x180182666 (__imp_load_CertGetCertificateChain.c)
 *     __imp_load_CertVerifyCertificateChainPolicy @ 0x180182678 (__imp_load_CertVerifyCertificateChainPolicy.c)
 *     __imp_load_CertFreeCertificateChain @ 0x18018268A (__imp_load_CertFreeCertificateChain.c)
 *     __imp_load_CertOpenStore @ 0x18018289A (__imp_load_CertOpenStore.c)
 *     __imp_load_CertCreateCertificateContext @ 0x1801828AC (__imp_load_CertCreateCertificateContext.c)
 *     __imp_load_CertAddCertificateContextToStore @ 0x1801828BE (__imp_load_CertAddCertificateContextToStore.c)
 *     __imp_load_CryptMsgClose @ 0x1801828D0 (__imp_load_CryptMsgClose.c)
 *     __imp_load_CryptMsgOpenToDecode @ 0x180182900 (__imp_load_CryptMsgOpenToDecode.c)
 *     __imp_load_CryptMsgUpdate @ 0x180182912 (__imp_load_CryptMsgUpdate.c)
 *     __imp_load_CryptMsgGetParam @ 0x180182924 (__imp_load_CryptMsgGetParam.c)
 *     __imp_load_CryptDecodeObject @ 0x1801829C1 (__imp_load_CryptDecodeObject.c)
 *     __imp_load_CryptImportPublicKeyInfoEx2 @ 0x1801829D3 (__imp_load_CryptImportPublicKeyInfoEx2.c)
 *     __imp_load_CertCloseStore @ 0x180182A02 (__imp_load_CertCloseStore.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180167030 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_crypt32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_crypt32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
