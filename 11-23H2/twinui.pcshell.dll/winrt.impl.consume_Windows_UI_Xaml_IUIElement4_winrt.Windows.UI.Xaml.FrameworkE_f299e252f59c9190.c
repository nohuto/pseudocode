/*
 * XREFs of ?ContextRequested@?$consume_Windows_UI_Xaml_IUIElement4@UFrameworkElement@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA?AU?$event_revoker@UIUIElement4@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIUIElement4@Xaml@UI@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BII@AA@23@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UUIElement@Xaml@UI@Windows@winrt@@UContextRequestedEventArgs@Input@2345@@Foundation@Windows@3@@Z
 * Callers:
 *     ?CreateXaml@VirtualDesktopSwitcherHost@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ??$make_event_revoker@UFrameworkElement@Xaml@UI@Windows@winrt@@U?$event_revoker@UIUIElement4@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIUIElement4@Xaml@UI@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BII@AA@impl@5@PEBU?$consume_Windows_UI_Xaml_IUIElement4@UFrameworkElement@Xaml@UI@Windows@winrt@@@75@@impl@winrt@@YA?AU?$event_revoker@UIUIElement4@Xaml@UI@Windows@winrt@@$MP8type@?$abi@UIUIElement4@Xaml@UI@Windows@winrt@@X@impl@5@EAAHUevent_token@5@@_E1??_96785@$BII@AA@01@PEBU?$consume_Windows_UI_Xaml_IUIElement4@UFrameworkElement@Xaml@UI@Windows@winrt@@@01@Uevent_token@1@@Z
 *     ?ContextRequested@?$consume_Windows_UI_Xaml_IUIElement4@UFrameworkElement@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UUIElement@Xaml@UI@Windows@winrt@@UContextRequestedEventArgs@Input@2345@@Foundation@Windows@3@@Z
 */

__int64 __fastcall winrt::impl::consume_Windows_UI_Xaml_IUIElement4<winrt::Windows::UI::Xaml::FrameworkElement>::ContextRequested(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 *v6; // rax
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v8 = a2;
  v6 = winrt::impl::consume_Windows_UI_Xaml_IUIElement4<winrt::Windows::UI::Xaml::FrameworkElement>::ContextRequested(
         a1,
         &v8,
         a4);
  ___make_event_revoker_UFrameworkElement_Xaml_UI_Windows_winrt__U__event_revoker_UIUIElement4_Xaml_UI_Windows_winrt___MP8type___abi_UIUIElement4_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BII_AA_impl_5_PEBU__consume_Windows_UI_Xaml_IUIElement4_UFrameworkElement_Xaml_UI_Windows_winrt___75__impl_winrt__YA_AU__event_revoker_UIUIElement4_Xaml_UI_Windows_winrt___MP8type___abi_UIUIElement4_Xaml_UI_Windows_winrt__X_impl_5_EAAHUevent_token_5___E1___96785__BII_AA_01_PEBU__consume_Windows_UI_Xaml_IUIElement4_UFrameworkElement_Xaml_UI_Windows_winrt___01_Uevent_token_1__Z(
    a2,
    (void (__fastcall ****)(_QWORD, void *, _QWORD))a1,
    *v6);
  return a2;
}
