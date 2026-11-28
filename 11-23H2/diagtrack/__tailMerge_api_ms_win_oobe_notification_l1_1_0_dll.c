/*
 * XREFs of __tailMerge_api_ms_win_oobe_notification_l1_1_0_dll @ 0x18016BEBC
 * Callers:
 *     __imp_load_UnregisterWaitUntilOOBECompleted @ 0x18016BEB0 (__imp_load_UnregisterWaitUntilOOBECompleted.c)
 *     __imp_load_OOBEComplete @ 0x18016C1C2 (__imp_load_OOBEComplete.c)
 *     __imp_load_RegisterWaitUntilOOBECompleted @ 0x18016C1D4 (__imp_load_RegisterWaitUntilOOBECompleted.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18011CE90 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_oobe_notification_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_oobe_notification_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
