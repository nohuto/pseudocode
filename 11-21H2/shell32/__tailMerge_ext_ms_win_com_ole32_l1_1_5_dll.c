/*
 * XREFs of __tailMerge_ext_ms_win_com_ole32_l1_1_5_dll @ 0x18010F06E
 * Callers:
 *     __imp_load_CreateClassMoniker @ 0x18010F062 (__imp_load_CreateClassMoniker.c)
 *     __imp_load_OleSetClipboard @ 0x18010F27C (__imp_load_OleSetClipboard.c)
 *     __imp_load_OleGetClipboard @ 0x18010F28E (__imp_load_OleGetClipboard.c)
 *     __imp_load_OleLoadFromStream @ 0x18010F2FA (__imp_load_OleLoadFromStream.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800D5A80 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_ext_ms_win_com_ole32_l1_1_5_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_ext_ms_win_com_ole32_l1_1_5_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
