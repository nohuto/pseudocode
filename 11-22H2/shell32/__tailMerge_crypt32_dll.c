/*
 * XREFs of __tailMerge_crypt32_dll @ 0x1800F13DF
 * Callers:
 *     __imp_load_CertGetNameStringW @ 0x1800F13D3 (__imp_load_CertGetNameStringW.c)
 *     __imp_load_CertVerifyCertificateChainPolicy @ 0x1800F145E (__imp_load_CertVerifyCertificateChainPolicy.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800CDA50 (__delayLoadHelper2.c)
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
