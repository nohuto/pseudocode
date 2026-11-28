/*
 * XREFs of ??1?$event_revoker@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BNA@AA@impl@winrt@@QEAA@XZ @ 0x180196EC8
 * Callers:
 *     ?GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x1801A2050 (-GetProperty@LockScreenWidgetSetting@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAU.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::GetProperty_::_1_::dtor$7 @ 0x1802C0CD8 (_SystemSettings--Personalization--LockScreenWidgetSetting--GetProperty_--_1_--dtor$7.c)
 * Callees:
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E7D4 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ??_9type@?$abi@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@winrt@@$BNA@AA @ 0x180199440 (--_9type@-$abi@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@winrt@@$BNA@AA.c)
 *     ?get@?$weak_ref@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ @ 0x1801B61C4 (-get@-$weak_ref@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ.c)
 */

void __fastcall __1__event_revoker_UIWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BNA_AA_impl_winrt__QEAA_XZ(
        __int64 *a1)
{
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *v2; // rdi
  char v3; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 )
  {
    v2 = (winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)winrt::weak_ref<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::get(
                                                                           a1,
                                                                           &v3);
    if ( *(_QWORD *)v2 )
       winrt::impl::abi<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance,void>::type::`vcall'{208,{flat}}(
        *(_QWORD *)v2,
        a1[1]);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension(v2);
  }
  if ( *a1 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(a1);
}
