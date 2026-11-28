/*
 * XREFs of __tailMerge_uxtheme_dll @ 0x180011175
 * Callers:
 *     __imp_load_GetUserColorPreference @ 0x180011169 (__imp_load_GetUserColorPreference.c)
 *     __imp_load_GetColorFromPreference @ 0x1800111F4 (__imp_load_GetColorFromPreference.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x18021E070 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_uxtheme_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          &_DELAY_IMPORT_DESCRIPTOR_uxtheme_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
