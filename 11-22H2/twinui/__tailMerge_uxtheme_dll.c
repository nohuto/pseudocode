/*
 * XREFs of __tailMerge_uxtheme_dll @ 0x18009DDEA
 * Callers:
 *     __imp_load_OpenThemeData @ 0x18009DDDE (__imp_load_OpenThemeData.c)
 *     __imp_load_GetThemeInt @ 0x18009DE69 (__imp_load_GetThemeInt.c)
 *     __imp_load_GetThemeColor @ 0x18009DE7B (__imp_load_GetThemeColor.c)
 *     __imp_load_CloseThemeData @ 0x18009DE8D (__imp_load_CloseThemeData.c)
 *     __imp_load_GetThemeAnimationProperty @ 0x18009DE9F (__imp_load_GetThemeAnimationProperty.c)
 *     __imp_load_GetThemeAnimationTransform @ 0x18009DEB1 (__imp_load_GetThemeAnimationTransform.c)
 *     __imp_load_GetThemeTimingFunction @ 0x18009DEC3 (__imp_load_GetThemeTimingFunction.c)
 *     __imp_load_GetColorFromPreference @ 0x18009DED5 (__imp_load_GetColorFromPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x18009DEE7 (__imp_load_GetUserColorPreference.c)
 *     __imp_load_IsCompositionActive @ 0x18009DEF9 (__imp_load_IsCompositionActive.c)
 *     __imp_load_GetCurrentThemeName @ 0x18009DF0B (__imp_load_GetCurrentThemeName.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800777E0 (__delayLoadHelper2.c)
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
