/*
 * XREFs of ??D?$fast_iterator@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@@impl@winrt@@QEBA?AUWidgetInstance@Widgets@Shell@UI@WindowsUdk@2@XZ @ 0x1801989AC
 * Callers:
 *     ?AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z @ 0x18019AEB4 (-AppendToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBU.c)
 *     ?DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ @ 0x18019E120 (-DoGetValueAsyncWork@LockScreenWidgetsList@Personalization@SystemSettings@@UEAAXXZ.c)
 *     ?GetWidgetInstanceFromCanvas@LockScreenWidgetSetting@Personalization@SystemSettings@@SA?AUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@AEBUhstring@9@@Z @ 0x1801A48B0 (-GetWidgetInstanceFromCanvas@LockScreenWidgetSetting@Personalization@SystemSettings@@SA-AUWidget.c)
 *     SystemSettings::Personalization::LockScreenWidgetsList::ReloadLockScreenWidgetsList$_ResumeCoro$1 @ 0x1801ACAA0 (SystemSettings--Personalization--LockScreenWidgetsList--ReloadLockScreenWidgetsList$_ResumeCoro$.c)
 * Callees:
 *     ?GetAt@?$consume_Windows_Foundation_Collections_IVectorView@U?$IVectorView@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@Collections@Foundation@Windows@winrt@@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@5@@impl@winrt@@QEBA@I@Z @ 0x18019E8FC (-GetAt@-$consume_Windows_Foundation_Collections_IVectorView@U-$IVectorView@UWidgetInstance@Widge.c)
 */

__int64 __fastcall winrt::impl::fast_iterator<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>>::operator*(
        __int64 a1,
        __int64 a2)
{
  winrt::impl::consume_Windows_Foundation_Collections_IVectorView<winrt::Windows::Foundation::Collections::IVectorView<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>,winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>::GetAt(
    *(_QWORD *)a1,
    a2,
    *(unsigned int *)(a1 + 8));
  return a2;
}
