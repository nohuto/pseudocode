/*
 * XREFs of __tailMerge_ext_ms_win_advapi32_eventlog_l1_1_0_dll @ 0x14003D7E8
 * Callers:
 *     __imp_load_OpenEventLogW @ 0x14003D7DC (__imp_load_OpenEventLogW.c)
 *     __imp_load_CloseEventLog @ 0x14003D867 (__imp_load_CloseEventLog.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x140009770 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_advapi32_eventlog_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_advapi32_eventlog_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
