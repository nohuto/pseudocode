/*
 * XREFs of ?Invoke@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@MEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SettingsUserClickedWidgetContextMenu@PEBGPEBGW4WidgetInstanceType@Personalization@SystemSettings@@@PersonalizeSettingsTelemetry@@SAX$$QEAPEBG0$$QEAW4WidgetInstanceType@Personalization@SystemSettings@@@Z
 *     ?AppUserModelId@?$consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier@UIPackagedUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@XZ
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?InvokeMenuItem@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@AEAA?AUfire_and_forget@winrt@@XZ
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::Invoke(__int64 **this, HWND a2)
{
  winrt::hstring *v3; // rax
  struct IUnknown v5[3]; // [rsp+20h] [rbp-18h] BYREF
  int v6; // [rsp+40h] [rbp+8h] BYREF
  const WCHAR *v7; // [rsp+50h] [rbp+18h] BYREF
  const WCHAR *v8; // [rsp+58h] [rbp+20h] BYREF

  SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::InvokeMenuItem((__int64)this, &v6);
  v6 = 3;
  v3 = (winrt::hstring *)winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier<winrt::WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifier>::AppUserModelId(
                           this + 33,
                           v5);
  v7 = winrt::hstring::c_str(v3);
  v8 = winrt::hstring::c_str((winrt::hstring *)(this + 32));
  PersonalizeSettingsTelemetry::SettingsUserClickedWidgetContextMenu<unsigned short const *,unsigned short const *,enum SystemSettings::Personalization::WidgetInstanceType>(
    &v8,
    &v7,
    &v6);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v5);
  return 0LL;
}
