/*
 * XREFs of __tailMerge_windows_globalization_fontgroups_dll @ 0x1800AF86F
 * Callers:
 *     __imp_load_GetPreferredFont @ 0x1800AF863 (__imp_load_GetPreferredFont.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180088300 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_windows_globalization_fontgroups_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_windows_globalization_fontgroups_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
