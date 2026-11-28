/*
 * XREFs of ??$from_com_ref@AEBUIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@?$weak_ref@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@winrt@@AEAAXAEBUIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@1@@Z @ 0x180139E58
 * Callers:
 *     ?WidgetActionInvoked@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetRendererExtension@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA?AU?$event_revoker@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BHA@AA@23@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetActionInvokedEventArgs@23456@@Foundation@Windows@3@@Z @ 0x180152D88 (-WidgetActionInvoked@-$consume_WindowsUdk_UI_Shell_Widgets_IWidgetRendererExtension@UIWidgetRend.c)
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x180102348 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall winrt::weak_ref<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetRendererExtension>::from_com_ref<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetRendererExtension const &>(
        __int64 *a1,
        void (__fastcall ****a2)(_QWORD, __int64 *, __int64 *))
{
  void (__fastcall ***v3)(_QWORD, __int64 *, __int64 *); // rcx
  __int64 v4; // rdi
  __int64 (__fastcall *v5)(__int64, __int64 *); // rsi
  signed int v6; // eax
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = *a2;
  if ( *a2 )
  {
    v7 = 0LL;
    (**v3)(v3, &winrt::impl::guid_v<winrt::impl::IWeakReferenceSource>, &v7);
    v4 = v7;
    v8 = v7;
    v5 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 24LL);
    if ( *a1 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(a1);
    v6 = v5(v4, a1);
    if ( v6 < 0 )
      winrt::throw_hresult(v6);
    if ( v4 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v8);
  }
}
