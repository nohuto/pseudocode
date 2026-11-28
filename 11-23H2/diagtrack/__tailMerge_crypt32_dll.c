/*
 * XREFs of __tailMerge_crypt32_dll @ 0x18016B716
 * Callers:
 *     __imp_load_CryptBinaryToStringA @ 0x18016B70A (__imp_load_CryptBinaryToStringA.c)
 *     __imp_load_CryptBinaryToStringW @ 0x18016BBD9 (__imp_load_CryptBinaryToStringW.c)
 *     __imp_load_CryptStringToBinaryW @ 0x18016BE9B (__imp_load_CryptStringToBinaryW.c)
 *     __imp_load_CryptSignMessage @ 0x18016C5E9 (__imp_load_CryptSignMessage.c)
 *     __imp_load_CryptStringToBinaryA @ 0x18016C77C (__imp_load_CryptStringToBinaryA.c)
 *     __imp_load_CertFreeCertificateContext @ 0x180171D1B (__imp_load_CertFreeCertificateContext.c)
 *     __imp_load_CertGetCertificateChain @ 0x180171D63 (__imp_load_CertGetCertificateChain.c)
 *     __imp_load_CertVerifyCertificateChainPolicy @ 0x180171D75 (__imp_load_CertVerifyCertificateChainPolicy.c)
 *     __imp_load_CertFreeCertificateChain @ 0x180171D87 (__imp_load_CertFreeCertificateChain.c)
 *     __imp_load_CertOpenStore @ 0x18017203A (__imp_load_CertOpenStore.c)
 *     __imp_load_CertCreateCertificateContext @ 0x18017204C (__imp_load_CertCreateCertificateContext.c)
 *     __imp_load_CertAddCertificateContextToStore @ 0x18017205E (__imp_load_CertAddCertificateContextToStore.c)
 *     __imp_load_CryptMsgClose @ 0x180172070 (__imp_load_CryptMsgClose.c)
 *     __imp_load_CryptMsgOpenToDecode @ 0x1801720A0 (__imp_load_CryptMsgOpenToDecode.c)
 *     __imp_load_CryptMsgUpdate @ 0x1801720B2 (__imp_load_CryptMsgUpdate.c)
 *     __imp_load_CryptMsgGetParam @ 0x1801720C4 (__imp_load_CryptMsgGetParam.c)
 *     __imp_load_CryptDecodeObject @ 0x180172161 (__imp_load_CryptDecodeObject.c)
 *     __imp_load_CryptImportPublicKeyInfoEx2 @ 0x180172173 (__imp_load_CryptImportPublicKeyInfoEx2.c)
 *     __imp_load_CertCloseStore @ 0x180172197 (__imp_load_CertCloseStore.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18011CE90 (__delayLoadHelper2.c)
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
