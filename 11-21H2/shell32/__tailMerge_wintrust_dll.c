/*
 * XREFs of __tailMerge_wintrust_dll @ 0x1801143EA
 * Callers:
 *     __imp_load_WinVerifyTrust @ 0x1801143DE (__imp_load_WinVerifyTrust.c)
 *     __imp_load_WTHelperProvDataFromStateData @ 0x180114469 (__imp_load_WTHelperProvDataFromStateData.c)
 *     __imp_load_WTHelperGetProvSignerFromChain @ 0x18011447B (__imp_load_WTHelperGetProvSignerFromChain.c)
 *     __imp_load_WTHelperGetProvCertFromChain @ 0x18011448D (__imp_load_WTHelperGetProvCertFromChain.c)
 *     __imp_load_WTGetSignatureInfo @ 0x18011449F (__imp_load_WTGetSignatureInfo.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800D5A80 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_wintrust_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_wintrust_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
