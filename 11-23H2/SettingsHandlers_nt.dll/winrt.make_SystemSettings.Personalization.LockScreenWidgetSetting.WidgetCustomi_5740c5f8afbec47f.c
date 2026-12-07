/*
 * XREFs of ??$make@UWidgetCustomizationExitAnalyticsInfo@LockScreenWidgetSetting@Personalization@SystemSettings@@$$V@winrt@@YA?A_PXZ
 * Callers:
 *     SystemSettings::Personalization::LockScreenWidgetSetting::NotifyWidgetCustomizationExit$_ResumeCoro$1
 * Callees:
 *     ??2@YAPEAX_K@Z
 */

_QWORD *__fastcall winrt::make<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetCustomizationExitAnalyticsInfo,>(
        _QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rdx
  _QWORD *result; // rax

  v2 = operator new(32LL);
  *v2 = 0LL;
  v3 = v2 + 2;
  v2[1] = 0LL;
  v2[3] = 0LL;
  v2[2] = &winrt::impl::produce<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetCustomizationExitAnalyticsInfo,winrt::WindowsUdk::UI::Shell::Widgets::IAnalyticsInformation>::`vftable';
  v2[3] = &winrt::impl::produce<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetCustomizationExitAnalyticsInfo,winrt::Windows::Foundation::IStringable>::`vftable';
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  v2[1] = 1LL;
  *v2 = &winrt::impl::heap_implements<SystemSettings::Personalization::LockScreenWidgetSetting::WidgetCustomizationExitAnalyticsInfo>::`vftable';
  result = a1;
  *a1 = v3;
  return result;
}
