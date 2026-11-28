/*
 * XREFs of __tailMerge_cryptsp_dll @ 0x18010CC61
 * Callers:
 *     __imp_load_CryptAcquireContextW @ 0x18010CC55 (__imp_load_CryptAcquireContextW.c)
 *     __imp_load_CryptCreateHash @ 0x18010CCE0 (__imp_load_CryptCreateHash.c)
 *     __imp_load_CryptHashData @ 0x18010CCF2 (__imp_load_CryptHashData.c)
 *     __imp_load_CryptGetHashParam @ 0x18010CD04 (__imp_load_CryptGetHashParam.c)
 *     __imp_load_CryptDestroyHash @ 0x18010CD16 (__imp_load_CryptDestroyHash.c)
 *     __imp_load_CryptReleaseContext @ 0x18010CD28 (__imp_load_CryptReleaseContext.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800D5A80 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_cryptsp_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_cryptsp_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
