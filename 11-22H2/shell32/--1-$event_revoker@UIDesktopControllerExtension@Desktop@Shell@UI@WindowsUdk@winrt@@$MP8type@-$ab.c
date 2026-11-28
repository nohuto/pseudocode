/*
 * XREFs of ??1?$event_revoker@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BFA@AA@impl@winrt@@QEAA@XZ @ 0x180146F18
 * Callers:
 *     ??1CDesktopBrowser@@IEAA@XZ @ 0x18006EA14 (--1CDesktopBrowser@@IEAA@XZ.c)
 *     _CDesktopBrowser::CDesktopBrowser_::_1_::dtor$4 @ 0x180184E33 (_CDesktopBrowser--CDesktopBrowser_--_1_--dtor$4.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x1800BEC24 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?get@?$weak_ref@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ @ 0x1801497CC (-get@-$weak_ref@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@@winrt@@QEBA@XZ.c)
 *     ??_9type@?$abi@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@X@impl@winrt@@$BFA@AA @ 0x18017E7F0 (--_9type@-$abi@UIDesktopControllerExtension@Desktop@Shell@UI@WindowsUdk@winrt@@X@impl@winrt@@$BF.c)
 */

void __fastcall __1__event_revoker_UIDesktopControllerExtension_Desktop_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIDesktopControllerExtension_Desktop_Shell_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BFA_AA_impl_winrt__QEAA_XZ(
        __int64 *a1)
{
  __int64 *v2; // rdi
  _BYTE v3[24]; // [rsp+20h] [rbp-18h] BYREF

  if ( *a1 )
  {
    v2 = (__int64 *)winrt::weak_ref<winrt::WindowsUdk::UI::Shell::Desktop::IDesktopControllerExtension>::get(a1, v3);
    if ( *v2 )
       winrt::impl::abi<winrt::WindowsUdk::UI::Shell::Desktop::IDesktopControllerExtension,void>::type::`vcall'{80,{flat}}(
        *v2,
        a1[1]);
    if ( *v2 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v2);
  }
  if ( *a1 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a1);
}
