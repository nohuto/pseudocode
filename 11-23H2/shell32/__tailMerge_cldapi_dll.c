/*
 * XREFs of __tailMerge_cldapi_dll @ 0x1800FAEDC
 * Callers:
 *     __imp_load_CfGetSyncRootInfoByPath @ 0x1800FAED0 (__imp_load_CfGetSyncRootInfoByPath.c)
 *     __imp_load_CfGetPlaceholderStateFromFindData @ 0x1800FAF5B (__imp_load_CfGetPlaceholderStateFromFindData.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800CD7D0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_cldapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_cldapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
