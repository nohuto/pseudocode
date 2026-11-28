/*
 * XREFs of __tailMerge_wdscore_dll @ 0x180061665
 * Callers:
 *     __imp_load_ConstructPartialMsgVW @ 0x1800616E4 (__imp_load_ConstructPartialMsgVW.c)
 *     __imp_load_WdsSetupLogMessageW @ 0x1800616F6 (__imp_load_WdsSetupLogMessageW.c)
 *     __imp_load_CurrentIP @ 0x180061708 (__imp_load_CurrentIP.c)
 *     __imp_load_WdsInitialize @ 0x18006171A (__imp_load_WdsInitialize.c)
 *     __imp_load_WdsTerminate @ 0x18006172C (__imp_load_WdsTerminate.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1802A1350 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_wdscore_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_wdscore_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
