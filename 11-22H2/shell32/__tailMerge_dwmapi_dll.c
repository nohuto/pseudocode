/*
 * XREFs of __tailMerge_dwmapi_dll @ 0x1800F5518
 * Callers:
 *     __imp_load_DwmSetWindowAttribute @ 0x1800F550C (__imp_load_DwmSetWindowAttribute.c)
 *     __imp_load_DwmpIsCompositionCapable @ 0x1800F5597 (__imp_load_DwmpIsCompositionCapable.c)
 *     __imp_load_DwmpGetColorizationParameters @ 0x1800F55A9 (__imp_load_DwmpGetColorizationParameters.c)
 *     __imp_load_DwmpSetColorizationParameters @ 0x1800F55BB (__imp_load_DwmpSetColorizationParameters.c)
 *     __imp_load_DwmEnableBlurBehindWindow @ 0x1800F55CD (__imp_load_DwmEnableBlurBehindWindow.c)
 *     __imp_load_DwmFlush @ 0x1800F55DF (__imp_load_DwmFlush.c)
 *     __imp_load_DwmIsCompositionEnabled @ 0x1800F55F1 (__imp_load_DwmIsCompositionEnabled.c)
 *     __imp_load_DwmpSetBlurredWallpaperSurface @ 0x1800F5603 (__imp_load_DwmpSetBlurredWallpaperSurface.c)
 *     __imp_load_DwmpTransitionWindow @ 0x1800F5615 (__imp_load_DwmpTransitionWindow.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800CDA50 (__delayLoadHelper2.c)
 */

__int64 __fastcall _tailMerge_dwmapi_dll(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rax
  __int64 (__fastcall *Helper2)(__int64, __int64, __int64, __int64); // rax

  Helper2 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))_delayLoadHelper2(
                                                                          (__int64)&_DELAY_IMPORT_DESCRIPTOR_dwmapi_dll,
                                                                          v4);
  return Helper2(a1, a2, a3, a4);
}
