/*
 * XREFs of ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NE_K@Z @ 0x180046D48
 * Callers:
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x18003A5C0 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ?SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18009AC90 (-SetValue@ShellModeConfig@ShellMode@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@.c)
 *     ??$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettingsDesktopTelemetry@NotificationsDataModel@SystemSettings@@SAX$$QEAW4SettingsType@12@AEA_N@Z @ 0x1800A94B4 (--$SettingChanged@W4SettingsType@NotificationsDataModel@SystemSettings@@AEA_N@NotificationSettin.c)
 *     SystemSettings::DataModel::__SetValue @ 0x1800C01E4 (SystemSettings--DataModel--__SetValue.c)
 *     ?IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z @ 0x18010C5C4 (-IsEnabled@ThemeSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x1801843F0 (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     ?SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801A8E80 (-SetValue@CDevicesPenEnablePenWorkspaceAppSuggestions@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z @ 0x1801A8EF0 (-SetValue@CDevicesPenEnableRipple@PenSettings@SystemSettings@@UEAAJ_N@Z.c)
 *     ?IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z @ 0x1801C8530 (-IsEnabled@MultitaskingSettingsTelemetry@@SA_NE_K@Z.c)
 *     ?SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801CED50 (-SetValue@AltTabFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Window.c)
 *     ?SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x1801CEEE0 (-SetValue@TaskbarFilter@VirtualDesktops@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windo.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1801E3890 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001D48 (_tlgKeywordOn.c)
 */

char __fastcall wil::TraceLoggingProvider::IsEnabled_(wil::TraceLoggingProvider *this, unsigned __int8 a2)
{
  _DWORD *v2; // rcx
  char v3; // r9

  v2 = (_DWORD *)*((_QWORD *)this + 1);
  v3 = 0;
  if ( v2 && (unsigned int)a2 < *v2 )
    return tlgKeywordOn((__int64)v2, 0LL) != 0;
  return v3;
}
