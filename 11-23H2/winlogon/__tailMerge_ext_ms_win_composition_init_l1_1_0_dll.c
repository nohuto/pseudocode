/*
 * XREFs of __tailMerge_ext_ms_win_composition_init_l1_1_0_dll @ 0x140045BE8
 * Callers:
 *     __imp_load_DwmpNotifyUserLogoff @ 0x140045BDC (__imp_load_DwmpNotifyUserLogoff.c)
 *     __imp_load_DwmpCreateSessionProcess @ 0x140045C67 (__imp_load_DwmpCreateSessionProcess.c)
 *     __imp_load_DwmpTerminateSessionProcess @ 0x140045C79 (__imp_load_DwmpTerminateSessionProcess.c)
 *     __imp_load_DwmpNotifyUserLogon @ 0x140045C8B (__imp_load_DwmpNotifyUserLogon.c)
 *     __imp_load_DwmpStartWinlogonMouseThread @ 0x140045C9D (__imp_load_DwmpStartWinlogonMouseThread.c)
 *     __imp_load_DwmpShutdownWinlogonMouseThread @ 0x140045CAF (__imp_load_DwmpShutdownWinlogonMouseThread.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x140036410 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_composition_init_l1_1_0_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_composition_init_l1_1_0_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
