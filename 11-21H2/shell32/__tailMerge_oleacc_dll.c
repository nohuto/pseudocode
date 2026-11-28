/*
 * XREFs of __tailMerge_oleacc_dll @ 0x18010FD94
 * Callers:
 *     __imp_load_LresultFromObject @ 0x18010FD88 (__imp_load_LresultFromObject.c)
 *     __imp_load_CreateStdAccessibleObject @ 0x18010FE13 (__imp_load_CreateStdAccessibleObject.c)
 *     __imp_load_ObjectFromLresult @ 0x18010FE25 (__imp_load_ObjectFromLresult.c)
 *     __imp_load_AccessibleObjectFromWindow @ 0x18010FE37 (__imp_load_AccessibleObjectFromWindow.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800D5A80 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_oleacc_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_oleacc_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
