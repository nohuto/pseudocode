/*
 * XREFs of __tailMerge_wtsapi32_dll @ 0x1800F65B9
 * Callers:
 *     __imp_load_WTSUnRegisterSessionNotification @ 0x1800F65AD (__imp_load_WTSUnRegisterSessionNotification.c)
 *     __imp_load_WTSRegisterSessionNotification @ 0x1800F6638 (__imp_load_WTSRegisterSessionNotification.c)
 *     __imp_load_WTSLogoffSession @ 0x1800F664A (__imp_load_WTSLogoffSession.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800CD7D0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_wtsapi32_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_wtsapi32_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
