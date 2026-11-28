/*
 * XREFs of __tailMerge_cdp_dll @ 0x180061C50
 * Callers:
 *     __imp_load_CDPIsEnabled @ 0x180061CCF (__imp_load_CDPIsEnabled.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802A1350 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_cdp_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_cdp_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
