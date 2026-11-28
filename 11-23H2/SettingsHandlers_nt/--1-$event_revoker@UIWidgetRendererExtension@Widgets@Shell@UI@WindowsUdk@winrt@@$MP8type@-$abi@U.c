/*
 * XREFs of ??1?$event_revoker@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BHA@AA@impl@winrt@@QEAA@XZ @ 0x18013F454
 * Callers:
 *     ??1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ @ 0x18013FDC0 (--1LockScreenWidgetSetting@Personalization@SystemSettings@@UEAA@XZ.c)
 *     ??4?$event_revoker@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BHA@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z @ 0x18014046C (--4-$event_revoker@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@-$abi@U.c)
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N@Z @ 0x180149BE8 (-Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets.c)
 *     _SystemSettings::Personalization::LockScreenWidgetSetting::LockScreenWidgetSetting_::_1_::dtor$10 @ 0x18026C640 (_SystemSettings--Personalization--LockScreenWidgetSetting--LockScreenWidgetSetting_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x180102348 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??_9type@?$abi@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@winrt@@$BHA@AA @ 0x1801412A0 (--_9type@-$abi@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@winrt@@$BHA@A.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall __1__event_revoker_UIWidgetRendererExtension_Widgets_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIWidgetRendererExtension_Widgets_Shell_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BHA_AA_impl_winrt__QEAA_XZ(
        __int64 *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h] BYREF

  v2 = *a1;
  if ( v2 )
  {
    v4 = 0LL;
    (*(void (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v2 + 24LL))(
      v2,
      &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetRendererExtension>,
      &v4);
    v5 = v4;
    if ( v4 )
       winrt::impl::abi<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetRendererExtension,void>::type::`vcall'{112,{flat}}(
        v4,
        a1[1]);
    result = winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v5);
  }
  if ( *a1 )
    return winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a1);
  return result;
}
