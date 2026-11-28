/*
 * XREFs of __tailMerge_uxtheme_dll @ 0x1800AC3B1
 * Callers:
 *     __imp_load_OpenThemeData @ 0x1800AC3A5 (__imp_load_OpenThemeData.c)
 *     __imp_load_GetThemeInt @ 0x1800AC430 (__imp_load_GetThemeInt.c)
 *     __imp_load_GetThemeColor @ 0x1800AC442 (__imp_load_GetThemeColor.c)
 *     __imp_load_CloseThemeData @ 0x1800AC454 (__imp_load_CloseThemeData.c)
 *     __imp_load_GetThemeAnimationProperty @ 0x1800AC466 (__imp_load_GetThemeAnimationProperty.c)
 *     __imp_load_GetThemeAnimationTransform @ 0x1800AC478 (__imp_load_GetThemeAnimationTransform.c)
 *     __imp_load_GetThemeTimingFunction @ 0x1800AC48A (__imp_load_GetThemeTimingFunction.c)
 *     __imp_load_GetColorFromPreference @ 0x1800AC49C (__imp_load_GetColorFromPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x1800AC4AE (__imp_load_GetUserColorPreference.c)
 *     __imp_load_IsCompositionActive @ 0x1800AC4C0 (__imp_load_IsCompositionActive.c)
 *     __imp_load_GetCurrentThemeName @ 0x1800AC4D2 (__imp_load_GetCurrentThemeName.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x180088300 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_uxtheme_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_uxtheme_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
