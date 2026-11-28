/*
 * XREFs of _SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize$_ResumeCoro$1_::_1_::dtor$6 @ 0x1802C1F31
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$await_adapter@U?$IAsyncOperation@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Foundation@Windows@winrt@@$00@impl@winrt@@QEAA@XZ @ 0x180196C90 (--1-$await_adapter@U-$IAsyncOperation@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Founda.c)
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::NotifyContextMenuCustomize__ResumeCoro_1_::_1_::dtor_6(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 80) = *(_QWORD *)(a2 + 128) + 72LL;
  return winrt::impl::await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>,1>::~await_adapter<winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>,1>();
}
