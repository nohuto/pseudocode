/*
 * XREFs of __tailMerge_api_ms_win_shell_changenotify_l1_1_1_dll @ 0x1800A40E1
 * Callers:
 *     __imp_load_SHChangeNotifyDeregister @ 0x1800A40D5 (__imp_load_SHChangeNotifyDeregister.c)
 *     __imp_load_SHChangeNotifyRegister @ 0x1800A4160 (__imp_load_SHChangeNotifyRegister.c)
 *     __imp_load_SHChangeNotification_Lock @ 0x1800A4172 (__imp_load_SHChangeNotification_Lock.c)
 *     __imp_load_SHChangeNotification_Unlock @ 0x1800A4184 (__imp_load_SHChangeNotification_Unlock.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800777E0 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_api_ms_win_shell_changenotify_l1_1_1_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_api_ms_win_shell_changenotify_l1_1_1_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
