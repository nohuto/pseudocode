/*
 * XREFs of ?WidgetActionInvoked@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetRendererExtension@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA?AU?$event_revoker@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BHA@AA@23@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetActionInvokedEventArgs@23456@@Foundation@Windows@3@@Z
 * Callers:
 *     ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UWidgetRendererExtension@56789@_N@Z
 * Callees:
 *     ??$from_com_ref@AEBUIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@?$weak_ref@UIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@winrt@@AEAAXAEBUIWidgetRendererExtension@Widgets@Shell@UI@WindowsUdk@1@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 *__fastcall winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetRendererExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetRendererExtension>::WidgetActionInvoked(
        void (__fastcall ****a1)(_QWORD, __int64 *, __int64 *),
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  signed int v6; // eax
  __int64 v7; // rbx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+58h] [rbp+20h]

  v9 = 0LL;
  v6 = ((__int64 (__fastcall *)(_QWORD, _QWORD, __int64 *))(**a1)[13])(*a1, *a4, &v9);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6);
  }
  v7 = v9;
  v10 = a2;
  *a2 = 0LL;
  winrt::weak_ref<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetRendererExtension>::from_com_ref<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetRendererExtension const &>(
    a2,
    a1);
  a2[1] = v7;
  return a2;
}
