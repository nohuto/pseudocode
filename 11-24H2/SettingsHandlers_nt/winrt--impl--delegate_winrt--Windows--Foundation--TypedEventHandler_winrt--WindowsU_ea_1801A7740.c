/*
 * XREFs of winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_f6660622acc49e58feeb0268167a9bd7___::Invoke @ 0x1801A7740
 * Callers:
 *     <none>
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E7D4 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18005C3F4 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x18012C5E0 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

__int64 __fastcall winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_f6660622acc49e58feeb0268167a9bd7___::Invoke(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  void *v6; // rdx
  __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h] BYREF

  v9 = a3;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v9);
  v8 = a2;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v8);
  wil::details::SetEvent(**(wil::details ***)(a1 + 16), v6);
  if ( a2 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v8);
  if ( a3 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(&v9);
  return 0LL;
}
