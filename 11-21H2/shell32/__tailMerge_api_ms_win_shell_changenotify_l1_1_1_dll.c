/*
 * XREFs of __tailMerge_api_ms_win_shell_changenotify_l1_1_1_dll @ 0x18010EC98
 * Callers:
 *     __imp_load_SHChangeNotifyRegisterThread @ 0x18010EC8C (__imp_load_SHChangeNotifyRegisterThread.c)
 *     __imp_load_SHChangeNotifyRegister @ 0x18010ED17 (__imp_load_SHChangeNotifyRegister.c)
 *     __imp_load_SHChangeNotifyDeregister @ 0x18010ED29 (__imp_load_SHChangeNotifyDeregister.c)
 *     __imp_load_SHChangeNotifySuspendResume @ 0x18010ED3B (__imp_load_SHChangeNotifySuspendResume.c)
 *     __imp_load_SHChangeNotification_Lock @ 0x18010ED4D (__imp_load_SHChangeNotification_Lock.c)
 *     __imp_load_SHChangeNotification_Unlock @ 0x18010ED5F (__imp_load_SHChangeNotification_Unlock.c)
 *     __imp_load_SHUpdateImageA @ 0x18010ED71 (__imp_load_SHUpdateImageA.c)
 *     __imp_load_SHUpdateImageW @ 0x18010ED83 (__imp_load_SHUpdateImageW.c)
 *     __imp_load_SHHandleUpdateImage @ 0x18010ED95 (__imp_load_SHHandleUpdateImage.c)
 *     __imp_load_SHChangeNotifyDeregisterWindow @ 0x18010EDA7 (__imp_load_SHChangeNotifyDeregisterWindow.c)
 *     __imp_load_SCNSystemInitialize @ 0x18010EDB9 (__imp_load_SCNSystemInitialize.c)
 *     __imp_load_SHChangeNotifyAutoplayDrive @ 0x18010EDCB (__imp_load_SHChangeNotifyAutoplayDrive.c)
 *     __imp_load_SCNInitializeDesktop @ 0x18010EDDD (__imp_load_SCNInitializeDesktop.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800D5A80 (__delayLoadHelper2.c)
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
