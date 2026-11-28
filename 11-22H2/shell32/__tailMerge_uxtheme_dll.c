/*
 * XREFs of __tailMerge_uxtheme_dll @ 0x1800F5AD8
 * Callers:
 *     __imp_load_CloseThemeData @ 0x1800F5ACC (__imp_load_CloseThemeData.c)
 *     __imp_load_DrawThemeBackground @ 0x1800F5B57 (__imp_load_DrawThemeBackground.c)
 *     __imp_load_OpenThemeData @ 0x1800F5B69 (__imp_load_OpenThemeData.c)
 *     __imp_load_DrawThemeParentBackground @ 0x1800F5B7B (__imp_load_DrawThemeParentBackground.c)
 *     __imp_load_GetThemeMetric @ 0x1800F5B8D (__imp_load_GetThemeMetric.c)
 *     __imp_load_GetThemePartSize @ 0x1800F5B9F (__imp_load_GetThemePartSize.c)
 *     __imp_load_GetThemeBackgroundContentRect @ 0x1800F5BB1 (__imp_load_GetThemeBackgroundContentRect.c)
 *     __imp_load_GetThemeTextExtent @ 0x1800F5BC3 (__imp_load_GetThemeTextExtent.c)
 *     __imp_load_GetThemePosition @ 0x1800F5BD5 (__imp_load_GetThemePosition.c)
 *     __imp_load_DrawThemeTextEx @ 0x1800F5BE7 (__imp_load_DrawThemeTextEx.c)
 *     __imp_load_GetThemeBackgroundExtent @ 0x1800F5BF9 (__imp_load_GetThemeBackgroundExtent.c)
 *     __imp_load_DrawThemeText @ 0x1800F5C0B (__imp_load_DrawThemeText.c)
 *     __imp_load_IsAppThemed @ 0x1800F5C1D (__imp_load_IsAppThemed.c)
 *     __imp_load_?DrawTextWithGlow@@YAJPEAUHDC__@@PEBGIPEAUtagRECT@@KKKIIHP6AH0PEAGH2I_J@Z4@Z @ 0x1800F5C2F (__imp_load_-DrawTextWithGlow@@YAJPEAUHDC__@@PEBGIPEAUtagRECT@@KKKIIHP6AH0PEAGH2I_J@Z4@Z.c)
 *     __imp_load_IsDarkModeAllowedForApp @ 0x1800F5C41 (__imp_load_IsDarkModeAllowedForApp.c)
 *     __imp_load_ShouldAppsUseDarkMode @ 0x1800F5C53 (__imp_load_ShouldAppsUseDarkMode.c)
 *     __imp_load_GetColorFromPreference @ 0x1800F5C65 (__imp_load_GetColorFromPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x1800F5C77 (__imp_load_GetUserColorPreference.c)
 *     __imp_load_AllowDarkModeForWindowWithTelemetryId @ 0x1800F5C89 (__imp_load_AllowDarkModeForWindowWithTelemetryId.c)
 *     __imp_load_IsThemeActive @ 0x1800F5C9B (__imp_load_IsThemeActive.c)
 *     __imp_load_GetThemeColor @ 0x1800F5CAD (__imp_load_GetThemeColor.c)
 *     __imp_load_DrawThemeBackgroundEx @ 0x1800F5CBF (__imp_load_DrawThemeBackgroundEx.c)
 *     __imp_load_SetWindowTheme @ 0x1800F5CD1 (__imp_load_SetWindowTheme.c)
 *     __imp_load_SetPreferredAppMode @ 0x1800F5CE3 (__imp_load_SetPreferredAppMode.c)
 *     __imp_load_GetIsImmersiveColorUsingHighContrast @ 0x1800F5CF5 (__imp_load_GetIsImmersiveColorUsingHighContrast.c)
 *     __imp_load_RefreshImmersiveColorPolicyState @ 0x1800F5D07 (__imp_load_RefreshImmersiveColorPolicyState.c)
 *     __imp_load_EnableThemeDialogTexture @ 0x1800F5D19 (__imp_load_EnableThemeDialogTexture.c)
 *     __imp_load_AllowDarkModeForWindow @ 0x1800F5D2B (__imp_load_AllowDarkModeForWindow.c)
 *     __imp_load_DisableTextScalingForCurrentProcess @ 0x1800F5D3D (__imp_load_DisableTextScalingForCurrentProcess.c)
 *     __imp_load_EnableTextScalingForCurrentProcess @ 0x1800F5D4F (__imp_load_EnableTextScalingForCurrentProcess.c)
 *     __imp_load_EnableTextScalingForWindow @ 0x1800F5D61 (__imp_load_EnableTextScalingForWindow.c)
 *     __imp_load_OpenThemeDataForDpi @ 0x1800F5D73 (__imp_load_OpenThemeDataForDpi.c)
 *     __imp_load_GetThemeFont @ 0x1800F5D85 (__imp_load_GetThemeFont.c)
 *     __imp_load_BufferedPaintInit @ 0x1800F5D97 (__imp_load_BufferedPaintInit.c)
 *     __imp_load_BufferedPaintUnInit @ 0x1800F5DA9 (__imp_load_BufferedPaintUnInit.c)
 *     __imp_load_BeginBufferedPaint @ 0x1800F5DBB (__imp_load_BeginBufferedPaint.c)
 *     __imp_load_EndBufferedPaint @ 0x1800F5DCD (__imp_load_EndBufferedPaint.c)
 *     __imp_load_GetWindowTheme @ 0x1800F5DDF (__imp_load_GetWindowTheme.c)
 *     __imp_load_GetThemeMargins @ 0x1800F5DF1 (__imp_load_GetThemeMargins.c)
 *     __imp_load_GetThemeAppProperties @ 0x1800F5E03 (__imp_load_GetThemeAppProperties.c)
 *     __imp_load_GetCurrentThemeName @ 0x1800F5E15 (__imp_load_GetCurrentThemeName.c)
 *     __imp_load_SetUserColorPreference @ 0x1800F5E27 (__imp_load_SetUserColorPreference.c)
 *     __imp_load_GetDefaultColorPreference @ 0x1800F5E39 (__imp_load_GetDefaultColorPreference.c)
 *     __imp_load_IsThemePartDefined @ 0x1800FB7C3 (__imp_load_IsThemePartDefined.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800CDA50 (__delayLoadHelper2.c)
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
