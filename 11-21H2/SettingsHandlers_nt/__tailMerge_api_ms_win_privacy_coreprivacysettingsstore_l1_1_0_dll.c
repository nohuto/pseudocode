/*
 * XREFs of __tailMerge_api_ms_win_privacy_coreprivacysettingsstore_l1_1_0_dll @ 0x180012315
 * Callers:
 *     __imp_load_CPSSGetDwordSetting @ 0x180012309 (__imp_load_CPSSGetDwordSetting.c)
 *     __imp_load_CPSSPutDwordSetting @ 0x180012394 (__imp_load_CPSSPutDwordSetting.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18021E070 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_privacy_coreprivacysettingsstore_l1_1_0_dll(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_api_ms_win_privacy_coreprivacysettingsstore_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
