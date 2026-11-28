/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002E60
 * Callers:
 *     ?SpotlightEnabledViaProtocolLaunch@PersonalizeSettingsTelemetry@@SAXXZ @ 0x180110674 (-SpotlightEnabledViaProtocolLaunch@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?LockScreenUserClickedAddWidget@PersonalizeSettingsTelemetry@@SAXXZ @ 0x18014C370 (-LockScreenUserClickedAddWidget@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?LockScreenWidgetCustomizationProtocolWidgetNotFound@PersonalizeSettingsTelemetry@@SAXXZ @ 0x18014C3C0 (-LockScreenWidgetCustomizationProtocolWidgetNotFound@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?LockScreenWidgetStartMigrateDetailStatus@PersonalizeSettingsTelemetry@@SAXXZ @ 0x18014C410 (-LockScreenWidgetStartMigrateDetailStatus@PersonalizeSettingsTelemetry@@SAXXZ.c)
 *     ?CopilotHWKeyNoAppsAvailablePrimaryButtonClicked@PersonalizeSettingsTelemetry@@SAXXZ @ 0x18016296C (-CopilotHWKeyNoAppsAvailablePrimaryButtonClicked@PersonalizeSettingsTelemetry@@SAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x180001D74 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _BYTE v6[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  v9 = 0;
  v7 = a5;
  v8 = 8;
  return tlgWriteTransfer_EventWriteTransfer(a1, a2, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
