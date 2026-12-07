/*
 * XREFs of ??$find@UThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@Uiid_finder@impl@7@@?$interface_list@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@@impl@winrt@@SAPEAXPEBUThemeCoordinator@implementation@Themes@UI@Internal@Windows@2@AEBUiid_finder@12@@Z
 * Callers:
 *     ??$find@UThemeCoordinator@implementation@Themes@UI@Internal@Windows@winrt@@Uiid_finder@impl@7@@?$interface_list@UIImmersiveShellComponent@@UIInspectable@Foundation@Windows@winrt@@UIThemeCoordinator@Themes@UI@Internal@45@UIImmersiveMonitorNotification@@UIImmersiveSessionIdleNotification@@UIImmersiveWindowMessageNotification@@@impl@winrt@@SAPEAXPEBUThemeCoordinator@implementation@Themes@UI@Internal@Windows@2@AEBUiid_finder@12@@Z
 * Callees:
 *     ??8winrt@@YA_NAEBUguid@0@0@Z
 */

__int64 __fastcall winrt::impl::interface_list<IImmersiveMonitorNotification,IImmersiveSessionIdleNotification,IImmersiveWindowMessageNotification>::find<winrt::Windows::Internal::UI::Themes::implementation::ThemeCoordinator,winrt::impl::iid_finder>(
        __int64 a1,
        _QWORD **a2,
        __int64 a3)
{
  _QWORD *v3; // rcx
  __int64 v4; // r9
  _QWORD *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v9; // rax

  if ( !winrt::operator==(*a2, winrt::impl::guid_v<IImmersiveMonitorNotification>, a3, a1) )
  {
    if ( winrt::operator==(v3, winrt::impl::guid_v<IImmersiveSessionIdleNotification>, 0LL) )
    {
      v9 = v6 + 8;
    }
    else
    {
      if ( !winrt::operator==(v5, winrt::impl::guid_v<IImmersiveWindowMessageNotification>) )
      {
        return v7;
      }
      v9 = v6 + 16;
    }
    return v9 & -(__int64)(v6 != 0);
  }
  return v4;
}
