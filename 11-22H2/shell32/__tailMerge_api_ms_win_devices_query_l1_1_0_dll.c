/*
 * XREFs of __tailMerge_api_ms_win_devices_query_l1_1_0_dll @ 0x1800F2274
 * Callers:
 *     __imp_load_DevGetObjectProperties @ 0x1800F2268 (__imp_load_DevGetObjectProperties.c)
 *     __imp_load_DevFreeObjectProperties @ 0x1800F22F3 (__imp_load_DevFreeObjectProperties.c)
 *     __imp_load_DevCreateObjectQueryFromId @ 0x1800F2305 (__imp_load_DevCreateObjectQueryFromId.c)
 *     __imp_load_DevCloseObjectQuery @ 0x1800F2317 (__imp_load_DevCloseObjectQuery.c)
 *     __imp_load_DevSetObjectProperties @ 0x1800F2329 (__imp_load_DevSetObjectProperties.c)
 *     __imp_load_DevFindProperty @ 0x1800F25EA (__imp_load_DevFindProperty.c)
 *     __imp_load_DevGetObjects @ 0x1800F260E (__imp_load_DevGetObjects.c)
 *     __imp_load_DevFreeObjects @ 0x1800F2620 (__imp_load_DevFreeObjects.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800CDA50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_devices_query_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_devices_query_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
