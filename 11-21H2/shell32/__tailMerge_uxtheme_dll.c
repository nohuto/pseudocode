/*
 * XREFs of __tailMerge_uxtheme_dll @ 0x18011002C
 * Callers:
 *     __imp_load_CloseThemeData @ 0x180110020 (__imp_load_CloseThemeData.c)
 *     __imp_load_DrawThemeBackground @ 0x1801100AB (__imp_load_DrawThemeBackground.c)
 *     __imp_load_OpenThemeData @ 0x1801100BD (__imp_load_OpenThemeData.c)
 *     __imp_load_DrawThemeParentBackground @ 0x1801100CF (__imp_load_DrawThemeParentBackground.c)
 *     __imp_load_SetPreferredAppMode @ 0x1801100E1 (__imp_load_SetPreferredAppMode.c)
 *     __imp_load_AllowDarkModeForWindowWithTelemetryId @ 0x1801100F3 (__imp_load_AllowDarkModeForWindowWithTelemetryId.c)
 *     __imp_load_IsDarkModeAllowedForApp @ 0x180110105 (__imp_load_IsDarkModeAllowedForApp.c)
 *     __imp_load_ShouldAppsUseDarkMode @ 0x180110117 (__imp_load_ShouldAppsUseDarkMode.c)
 *     __imp_load_GetIsImmersiveColorUsingHighContrast @ 0x180110129 (__imp_load_GetIsImmersiveColorUsingHighContrast.c)
 *     __imp_load_RefreshImmersiveColorPolicyState @ 0x18011013B (__imp_load_RefreshImmersiveColorPolicyState.c)
 *     __imp_load_GetThemeMetric @ 0x18011014D (__imp_load_GetThemeMetric.c)
 *     __imp_load_GetThemePartSize @ 0x18011015F (__imp_load_GetThemePartSize.c)
 *     __imp_load_GetThemeBackgroundContentRect @ 0x180110171 (__imp_load_GetThemeBackgroundContentRect.c)
 *     __imp_load_GetThemeTextExtent @ 0x180110183 (__imp_load_GetThemeTextExtent.c)
 *     __imp_load_GetThemePosition @ 0x180110195 (__imp_load_GetThemePosition.c)
 *     __imp_load_DrawThemeTextEx @ 0x1801101A7 (__imp_load_DrawThemeTextEx.c)
 *     __imp_load_GetThemeBackgroundExtent @ 0x1801101B9 (__imp_load_GetThemeBackgroundExtent.c)
 *     __imp_load_DrawThemeText @ 0x1801101CB (__imp_load_DrawThemeText.c)
 *     __imp_load_IsAppThemed @ 0x1801101DD (__imp_load_IsAppThemed.c)
 *     __imp_load_IsThemeActive @ 0x1801101EF (__imp_load_IsThemeActive.c)
 *     __imp_load_GetThemeColor @ 0x180110201 (__imp_load_GetThemeColor.c)
 *     __imp_load_DrawThemeBackgroundEx @ 0x180110213 (__imp_load_DrawThemeBackgroundEx.c)
 *     __imp_load_SetWindowTheme @ 0x180110225 (__imp_load_SetWindowTheme.c)
 *     __imp_load_EnableThemeDialogTexture @ 0x180110237 (__imp_load_EnableThemeDialogTexture.c)
 *     __imp_load_BufferedPaintInit @ 0x180110249 (__imp_load_BufferedPaintInit.c)
 *     __imp_load_BufferedPaintUnInit @ 0x18011025B (__imp_load_BufferedPaintUnInit.c)
 *     __imp_load_BeginBufferedPaint @ 0x18011026D (__imp_load_BeginBufferedPaint.c)
 *     __imp_load_EndBufferedPaint @ 0x18011027F (__imp_load_EndBufferedPaint.c)
 *     __imp_load_GetThemeFont @ 0x180110291 (__imp_load_GetThemeFont.c)
 *     __imp_load_GetWindowTheme @ 0x1801102A3 (__imp_load_GetWindowTheme.c)
 *     __imp_load_GetThemeMargins @ 0x1801102B5 (__imp_load_GetThemeMargins.c)
 *     __imp_load_GetThemeAppProperties @ 0x1801102C7 (__imp_load_GetThemeAppProperties.c)
 *     __imp_load_GetCurrentThemeName @ 0x1801102D9 (__imp_load_GetCurrentThemeName.c)
 *     __imp_load_GetColorFromPreference @ 0x1801102EB (__imp_load_GetColorFromPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x1801102FD (__imp_load_GetUserColorPreference.c)
 *     __imp_load_SetUserColorPreference @ 0x18011030F (__imp_load_SetUserColorPreference.c)
 *     __imp_load_GetDefaultColorPreference @ 0x180110321 (__imp_load_GetDefaultColorPreference.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800D5A80 (__delayLoadHelper2.c)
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
