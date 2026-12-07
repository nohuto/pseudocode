/*
 * XREFs of _lambda_d81cebd908bc953c0c32f92e43af8435_::operator()
 * Callers:
 *     winrt::impl::delegate_winrt::Windows::Foundation::TypedEventHandler_winrt::Windows::UI::Notifications::ToastNotification_winrt::Windows::Foundation::IInspectable___lambda_d81cebd908bc953c0c32f92e43af8435___::Invoke
 * Callees:
 *     ??$as@UToastActivatedEventArgs@Notifications@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUToastActivatedEventArgs@Notifications@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z
 *     ?Arguments@?$consume_Windows_UI_Notifications_IToastActivatedEventArgs@UIToastActivatedEventArgs@Notifications@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?SetEvent@details@wil@@YAXPEAX@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=3
void __fastcall lambda_d81cebd908bc953c0c32f92e43af8435_::operator()(
        __int64 a1,
        winrt::Windows::Foundation::IUnknown *a2,
        winrt::Windows::Foundation::IUnknown *a3)
{
  __int64 *v6; // rax
  bool v7; // bl
  void *v8; // rdx
  __int64 *v9; // rax
  bool v10; // bl
  wil::details *v11; // rcx
  __int64 v12; // [rsp+50h] [rbp+30h] BYREF
  winrt::Windows::Foundation::IUnknown *v13; // [rsp+58h] [rbp+38h]
  winrt::Windows::Foundation::IUnknown *v14; // [rsp+60h] [rbp+40h]
  volatile signed __int32 *v15; // [rsp+68h] [rbp+48h] BYREF

  v14 = a3;
  v13 = a2;
  winrt::impl::as<winrt::Windows::UI::Notifications::ToastActivatedEventArgs,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v12,
    *(__int64 (__fastcall ****)(_QWORD, void *, _QWORD **))a3);
  v6 = winrt::impl::consume_Windows_UI_Notifications_IToastActivatedEventArgs<winrt::Windows::UI::Notifications::IToastActivatedEventArgs>::Arguments(
         &v12,
         &v15);
  v7 = winrt::operator==(v6, (__int64)L"allow");
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
  if ( v7 )
  {
    LOWORD(v14) = 257;
  }
  else
  {
    v9 = winrt::impl::consume_Windows_UI_Notifications_IToastActivatedEventArgs<winrt::Windows::UI::Notifications::IToastActivatedEventArgs>::Arguments(
           &v12,
           &v15);
    v10 = winrt::operator==(v9, (__int64)L"deny");
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
    if ( !v10 )
    {
      goto LABEL_6;
    }
    LOWORD(v14) = 256;
  }
  **(_WORD **)a1 = (_WORD)v14;
LABEL_6:
  v11 = *(wil::details **)(a1 + 16);
  if ( v11 )
  {
    v11 = *(wil::details **)v11;
  }
  wil::details::SetEvent(v11, v8);
  if ( v12 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v12);
  }
  if ( *(_QWORD *)a2 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(a2);
  }
  if ( *(_QWORD *)a3 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref(a3);
  }
}
