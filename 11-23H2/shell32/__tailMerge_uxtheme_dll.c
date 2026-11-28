/*
 * XREFs of __tailMerge_uxtheme_dll @ 0x1800F5DD8
 * Callers:
 *     __imp_load_CloseThemeData @ 0x1800F5DCC (__imp_load_CloseThemeData.c)
 *     __imp_load_DrawThemeBackground @ 0x1800F5E57 (__imp_load_DrawThemeBackground.c)
 *     __imp_load_OpenThemeData @ 0x1800F5E69 (__imp_load_OpenThemeData.c)
 *     __imp_load_DrawThemeParentBackground @ 0x1800F5E7B (__imp_load_DrawThemeParentBackground.c)
 *     __imp_load_GetThemeMetric @ 0x1800F5E8D (__imp_load_GetThemeMetric.c)
 *     __imp_load_GetThemePartSize @ 0x1800F5E9F (__imp_load_GetThemePartSize.c)
 *     __imp_load_GetThemeBackgroundContentRect @ 0x1800F5EB1 (__imp_load_GetThemeBackgroundContentRect.c)
 *     __imp_load_GetThemeTextExtent @ 0x1800F5EC3 (__imp_load_GetThemeTextExtent.c)
 *     __imp_load_GetThemePosition @ 0x1800F5ED5 (__imp_load_GetThemePosition.c)
 *     __imp_load_DrawThemeTextEx @ 0x1800F5EE7 (__imp_load_DrawThemeTextEx.c)
 *     __imp_load_GetThemeBackgroundExtent @ 0x1800F5EF9 (__imp_load_GetThemeBackgroundExtent.c)
 *     __imp_load_DrawThemeText @ 0x1800F5F0B (__imp_load_DrawThemeText.c)
 *     __imp_load_IsAppThemed @ 0x1800F5F1D (__imp_load_IsAppThemed.c)
 *     __imp_load_?DrawTextWithGlow@@YAJPEAUHDC__@@PEBGIPEAUtagRECT@@KKKIIHP6AH0PEAGH2I_J@Z4@Z @ 0x1800F5F2F (__imp_load_-DrawTextWithGlow@@YAJPEAUHDC__@@PEBGIPEAUtagRECT@@KKKIIHP6AH0PEAGH2I_J@Z4@Z.c)
 *     __imp_load_IsDarkModeAllowedForApp @ 0x1800F5F41 (__imp_load_IsDarkModeAllowedForApp.c)
 *     __imp_load_ShouldAppsUseDarkMode @ 0x1800F5F53 (__imp_load_ShouldAppsUseDarkMode.c)
 *     __imp_load_GetColorFromPreference @ 0x1800F5F65 (__imp_load_GetColorFromPreference.c)
 *     __imp_load_GetUserColorPreference @ 0x1800F5F77 (__imp_load_GetUserColorPreference.c)
 *     __imp_load_AllowDarkModeForWindowWithTelemetryId @ 0x1800F5F89 (__imp_load_AllowDarkModeForWindowWithTelemetryId.c)
 *     __imp_load_IsThemeActive @ 0x1800F5F9B (__imp_load_IsThemeActive.c)
 *     __imp_load_GetThemeColor @ 0x1800F5FAD (__imp_load_GetThemeColor.c)
 *     __imp_load_DrawThemeBackgroundEx @ 0x1800F5FBF (__imp_load_DrawThemeBackgroundEx.c)
 *     __imp_load_SetWindowTheme @ 0x1800F5FD1 (__imp_load_SetWindowTheme.c)
 *     __imp_load_SetPreferredAppMode @ 0x1800F5FE3 (__imp_load_SetPreferredAppMode.c)
 *     __imp_load_GetIsImmersiveColorUsingHighContrast @ 0x1800F5FF5 (__imp_load_GetIsImmersiveColorUsingHighContrast.c)
 *     __imp_load_RefreshImmersiveColorPolicyState @ 0x1800F6007 (__imp_load_RefreshImmersiveColorPolicyState.c)
 *     __imp_load_EnableThemeDialogTexture @ 0x1800F6019 (__imp_load_EnableThemeDialogTexture.c)
 *     __imp_load_AllowDarkModeForWindow @ 0x1800F602B (__imp_load_AllowDarkModeForWindow.c)
 *     __imp_load_DisableTextScalingForCurrentProcess @ 0x1800F603D (__imp_load_DisableTextScalingForCurrentProcess.c)
 *     __imp_load_EnableTextScalingForCurrentProcess @ 0x1800F604F (__imp_load_EnableTextScalingForCurrentProcess.c)
 *     __imp_load_EnableTextScalingForWindow @ 0x1800F6061 (__imp_load_EnableTextScalingForWindow.c)
 *     __imp_load_OpenThemeDataForDpi @ 0x1800F6073 (__imp_load_OpenThemeDataForDpi.c)
 *     __imp_load_GetThemeFont @ 0x1800F6085 (__imp_load_GetThemeFont.c)
 *     __imp_load_BufferedPaintInit @ 0x1800F6097 (__imp_load_BufferedPaintInit.c)
 *     __imp_load_BufferedPaintUnInit @ 0x1800F60A9 (__imp_load_BufferedPaintUnInit.c)
 *     __imp_load_BeginBufferedPaint @ 0x1800F60BB (__imp_load_BeginBufferedPaint.c)
 *     __imp_load_EndBufferedPaint @ 0x1800F60CD (__imp_load_EndBufferedPaint.c)
 *     __imp_load_GetWindowTheme @ 0x1800F60DF (__imp_load_GetWindowTheme.c)
 *     __imp_load_GetThemeMargins @ 0x1800F60F1 (__imp_load_GetThemeMargins.c)
 *     __imp_load_GetThemeAppProperties @ 0x1800F6103 (__imp_load_GetThemeAppProperties.c)
 *     __imp_load_GetCurrentThemeName @ 0x1800F6115 (__imp_load_GetCurrentThemeName.c)
 *     __imp_load_SetUserColorPreference @ 0x1800F6127 (__imp_load_SetUserColorPreference.c)
 *     __imp_load_GetDefaultColorPreference @ 0x1800F6139 (__imp_load_GetDefaultColorPreference.c)
 *     __imp_load_IsThemePartDefined @ 0x1800FBAC3 (__imp_load_IsThemePartDefined.c)
 * Callees:
 *     __delayLoadHelper2 @ 0x1800CD7D0 (__delayLoadHelper2.c)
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
