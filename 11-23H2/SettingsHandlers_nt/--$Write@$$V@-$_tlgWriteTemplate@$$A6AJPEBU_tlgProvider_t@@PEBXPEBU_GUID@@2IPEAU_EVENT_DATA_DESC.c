/*
 * XREFs of ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000210C
 * Callers:
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x1800B77A4 (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ @ 0x180100248 (-ThemeDownloadedAndApplied@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemeDownloadedFromStoreAndApplied@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180100288 (-ThemeDownloadedFromStoreAndApplied@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTele.c)
 *     ?ThemeUninstalledFromSettings@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801002D4 (-ThemeUninstalledFromSettings@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAX.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x180104214 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?CustomColorSelectionCancelled@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x18011BEA0 (-CustomColorSelectionCancelled@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x180128CE8 (--$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?RevertToCustomTheme@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x18017CD00 (-RevertToCustomTheme@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?ThemesBackgroundInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x18017D5A8 (-ThemesBackgroundInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesColorInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x18017D5E8 (-ThemesColorInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesMouseCursorInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x18017D628 (-ThemesMouseCursorInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ThemesSoundsInvoked@ThemeSettingsTelemetry@@SAXXZ @ 0x18017D668 (-ThemesSoundsInvoked@ThemeSettingsTelemetry@@SAXXZ.c)
 *     ?ScreenSaverIsCurrentlySet@PersonalizeSettingsTelemetry@@SAXXZ @ 0x18018BDB0 (-ScreenSaverIsCurrentlySet@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?OpenWindowsDefenderButtonClicked@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ @ 0x1801D9810 (-OpenWindowsDefenderButtonClicked@DefenderPCSettingsTelemetry@DataModel@SystemSettings@@SAXXZ.c)
 *     ?SettingsAddApp@InputDialTelemetry@InputDial@@SAXXZ @ 0x1801E5510 (-SettingsAddApp@InputDialTelemetry@InputDial@@SAXXZ.c)
 *     ?IsHomeSKUTelemetry@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXXZ @ 0x1802063CC (-IsHomeSKUTelemetry@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXXZ.c)
 *     ?UpgradeLinkTelemetry@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXXZ @ 0x180209290 (-UpgradeLinkTelemetry@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXX.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D74 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3)
{
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
