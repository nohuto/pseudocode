/*
 * XREFs of ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180001DD4
 * Callers:
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x180053B10 (--$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?ThemeDownloadedFromStoreAndApplied@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x180158970 (-ThemeDownloadedFromStoreAndApplied@ThemeDownloadedFromStoreAndAppliedActivity@ThemeSettingsTele.c)
 *     ?ThemeUninstalledFromSettings@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801589C0 (-ThemeUninstalledFromSettings@ThemeUninstalledFromSettingsActivity@ThemeSettingsTelemetry@@QEAAX.c)
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x18015B414 (--$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?CustomColorSelectionCancelled@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ @ 0x180171D8C (-CustomColorSelectionCancelled@CustomColorPickerActivity@PersonalizeSettingsTelemetry@@QEAAXXZ.c)
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z @ 0x18017D5E0 (--$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z.c)
 *     ?RevertToCustomTheme@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ @ 0x1801D8754 (-RevertToCustomTheme@RevertToCustomThemeActivity@ThemeSettingsTelemetry@@QEAAXXZ.c)
 *     ?ScreenSaverIsCurrentlySet@PersonalizeSettingsTelemetry@@SAXXZ @ 0x1801E3C54 (-ScreenSaverIsCurrentlySet@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?OpenWindowsDefenderButtonClicked@DefenderPCSettingsTelemetry@WindowsDefender@SystemSettings@@SAXXZ @ 0x1802313C8 (-OpenWindowsDefenderButtonClicked@DefenderPCSettingsTelemetry@WindowsDefender@SystemSettings@@SA.c)
 *     ?SettingsAddApp@InputDialTelemetry@InputDial@@SAXXZ @ 0x18023CB4C (-SettingsAddApp@InputDialTelemetry@InputDial@@SAXXZ.c)
 *     ?IsHomeSKUTelemetry@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXXZ @ 0x18025A760 (-IsHomeSKUTelemetry@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXXZ.c)
 *     ?UpgradeLinkTelemetry@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXXZ @ 0x18025CF18 (-UpgradeLinkTelemetry@RemoteDesktopTelemetryProvider@RemoteDesktopTelemetry@SystemSettings@@SAXX.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001008 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3)
{
  _BYTE v4[32]; // [rsp+30h] [rbp-38h] BYREF

  return tlgWriteTransfer_EventWriteTransfer(a1, a2, a3, 0LL, 2u, (PEVENT_DATA_DESCRIPTOR)v4);
}
