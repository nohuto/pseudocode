/*
 * XREFs of ?GetRuntimeClassName@?$implements@UWidgetCustomizationExitAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@UIAnalyticsInformation@Widgets@Shell@UI@WindowsUdk@winrt@@UIStringable@Foundation@Windows@winrt@@@winrt@@EEBA?AUhstring@2@XZ @ 0x180147D90
 * Callers:
 *     <none>
 * Callees:
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1800F7590 (--0hstring@winrt@@QEAA@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 */

winrt::hstring *__fastcall winrt::implements<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetCustomizationExitAnalyticsInfo,winrt::WindowsUdk::UI::Shell::Widgets::IAnalyticsInformation,winrt::Windows::Foundation::IStringable>::GetRuntimeClassName(
        __int64 a1,
        winrt::hstring *a2)
{
  _QWORD v4[4]; // [rsp+28h] [rbp-20h] BYREF

  v4[1] = 49LL;
  v4[0] = L"WindowsUdk.UI.Shell.Widgets.IAnalyticsInformation";
  winrt::hstring::hstring(a2, (__int64)v4);
  return a2;
}
