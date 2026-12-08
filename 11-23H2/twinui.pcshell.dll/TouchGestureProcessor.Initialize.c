/*
 * XREFs of ?Initialize@TouchGestureProcessor@@QEAAXXZ
 * Callers:
 *     ?perform_delayed_initialization@TouchGestureComponent@@UEAAXXZ
 * Callees:
 *     ??$call@AEAV_lambda_f96af84709a62cb4ccbf50bc9965f301_@@@?$factory_cache_entry@UShellGesturesController@Input@Internal@UI@Windows@winrt@@UIShellGesturesControllerStatics@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_f96af84709a62cb4ccbf50bc9965f301_@@@Z
 *     ??$call@P6A?AUInputSite@Input@Internal@UI@Windows@winrt@@AEBUIInputSiteStatics@23456@@Z@?$factory_cache_entry@UInputSite@Input@Internal@UI@Windows@winrt@@UIInputSiteStatics@23456@@impl@winrt@@QEAA?A_P$$QEAP6A?AUInputSite@Input@Internal@UI@Windows@2@AEBUIInputSiteStatics@45672@@Z@Z
 *     ??2@YAPEAX_K@Z
 *     ??4?$function@$$A6AXXZ@std@@QEAAAEAV01@AEBV01@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Tidy@?$_Func_class@XAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@std@@IEAAXXZ
 *     ?CreateForInputSite@?$consume_Windows_UI_Internal_Input_IShellGesturesControllerStatics@UIShellGesturesControllerStatics@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUInputSite@Input@Internal@UI@Windows@3@@Z
 *     ?GetForCurrentProcess@?$consume_Windows_UI_Internal_Input_IInputSiteStatics@UIInputSiteStatics@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?ManipulationCompleted@?$consume_Windows_UI_Internal_Input_IPhysicalGestureRecognizer@UIPhysicalGestureRecognizer@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UPhysicalGestureRecognizer@Input@Internal@UI@Windows@winrt@@UManipulationCompletedEventArgs@2456@@Foundation@Windows@3@@Z
 *     ?ManipulationUpdated@?$consume_Windows_UI_Internal_Input_IPhysicalGestureRecognizer@UIPhysicalGestureRecognizer@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UPhysicalGestureRecognizer@Input@Internal@UI@Windows@winrt@@UManipulationUpdatedEventArgs@2456@@Foundation@Windows@3@@Z
 *     ?PointerMoved@?$consume_Windows_UI_Internal_Input_IShellGesturesController@UIShellGesturesController@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UShellGesturesController@Input@Internal@UI@Windows@winrt@@UPointerEventArgs@Core@456@@Foundation@Windows@3@@Z
 *     ?PointerPressed@?$consume_Windows_UI_Internal_Input_IShellGesturesController@UIShellGesturesController@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UShellGesturesController@Input@Internal@UI@Windows@winrt@@UPointerEventArgs@Core@456@@Foundation@Windows@3@@Z
 *     ?PointerReleased@?$consume_Windows_UI_Internal_Input_IShellGesturesController@UIShellGesturesController@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBU?$TypedEventHandler@UShellGesturesController@Input@Internal@UI@Windows@winrt@@UPointerEventArgs@Core@456@@Foundation@Windows@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?TouchGesturesEnabled@?$consume_Windows_UI_Internal_Input_IShellGesturesController@UIShellGesturesController@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?TranslationMinContactCount@?$consume_Windows_UI_Internal_Input_IPhysicalGestureRecognizer@UIPhysicalGestureRecognizer@Input@Internal@UI@Windows@winrt@@@impl@winrt@@QEBA@I@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=11
void __fastcall TouchGestureProcessor::Initialize(TouchGestureProcessor *this)
{
  void (__fastcall ***v2)(_QWORD, __int64 *, __int64 *); // rcx
  _QWORD *v3; // rax
  _QWORD *v4; // rax
  _QWORD *v5; // rax
  signed int v6; // eax
  signed int v7; // eax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // [rsp+20h] [rbp-E0h] BYREF
  _QWORD *v15; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD *v16; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  _QWORD *v18; // [rsp+40h] [rbp-C0h] BYREF
  _QWORD v19[2]; // [rsp+48h] [rbp-B8h] BYREF
  const struct winrt::Windows::UI::Internal::Input::IInputSiteStatics *(__fastcall *v20)(const struct winrt::Windows::UI::Internal::Input::IInputSiteStatics *, __int64 *); // [rsp+58h] [rbp-A8h] BYREF
  __int64 *v21; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD *v22; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v23[2]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+80h] [rbp-80h] BYREF
  __int64 v25; // [rsp+88h] [rbp-78h] BYREF
  __int64 v26; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v27[8]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v28[8]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v29[8]; // [rsp+120h] [rbp+20h] BYREF

  v19[1] = &qword_18098E108;
  _InterlockedAdd64(&qword_18098E108, 1uLL);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Input::InputSite,winrt::Windows::UI::Internal::Input::IInputSiteStatics> )
  {
    winrt::impl::consume_Windows_UI_Internal_Input_IInputSiteStatics<winrt::Windows::UI::Internal::Input::IInputSiteStatics>::GetForCurrentProcess(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Input::InputSite,winrt::Windows::UI::Internal::Input::IInputSiteStatics>,
      &v14);
    _InterlockedDecrement64(&qword_18098E108);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E108);
    v20 = _lambda_a5e19194432ba5e1a4e075778a86de15_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Internal::Input::InputSite,winrt::Windows::UI::Internal::Input::IInputSiteStatics>::call<winrt::Windows::UI::Internal::Input::InputSite (*)(winrt::Windows::UI::Internal::Input::IInputSiteStatics const &)>(
      (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))this,
      (__int64)&v14,
      (void (__fastcall **)(__int64, __int64 *))&v20);
  }
  v21 = &v14;
  v23[1] = &qword_18098E0E8;
  _InterlockedAdd64(&qword_18098E0E8, 1uLL);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Input::ShellGesturesController,winrt::Windows::UI::Internal::Input::IShellGesturesControllerStatics> )
  {
    winrt::impl::consume_Windows_UI_Internal_Input_IShellGesturesControllerStatics<winrt::Windows::UI::Internal::Input::IShellGesturesControllerStatics>::CreateForInputSite(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Input::ShellGesturesController,winrt::Windows::UI::Internal::Input::IShellGesturesControllerStatics>,
      &v17,
      &v14);
    _InterlockedDecrement64(&qword_18098E0E8);
  }
  else
  {
    _InterlockedDecrement64(&qword_18098E0E8);
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Internal::Input::ShellGesturesController,winrt::Windows::UI::Internal::Input::IShellGesturesControllerStatics>::call<_lambda_f96af84709a62cb4ccbf50bc9965f301_ &>(
      v2,
      &v17,
      &v21);
  }
  winrt::Windows::Foundation::IUnknown::operator=(
    (TouchGestureProcessor *)((char *)this + 24),
    (winrt::Windows::Foundation::IUnknown *)&v17);
  if ( v17 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v17);
  }
  if ( v14 )
  {
    winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v14);
  }
  v3 = operator new(24LL);
  v15 = v3;
  v3[1] = this;
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_DWORD *)v3 + 4) = 1;
  *v3 = off_1807BDE70;
  v18 = v3;
  *((_QWORD *)this + 5) = *winrt::impl::consume_Windows_UI_Internal_Input_IShellGesturesController<winrt::Windows::UI::Internal::Input::IShellGesturesController>::PointerPressed(
                             (_QWORD *)this + 3,
                             &v24,
                             &v18);
  winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v18);
  v4 = operator new(24LL);
  v15 = v4;
  v4[1] = this;
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_DWORD *)v4 + 4) = 1;
  *v4 = off_1807BDE90;
  v19[0] = v4;
  *((_QWORD *)this + 6) = *winrt::impl::consume_Windows_UI_Internal_Input_IShellGesturesController<winrt::Windows::UI::Internal::Input::IShellGesturesController>::PointerMoved(
                             (_QWORD *)this + 3,
                             &v25,
                             v19);
  winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)v19);
  v5 = operator new(24LL);
  v5[1] = this;
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_DWORD *)v5 + 4) = 1;
  *v5 = off_1807BDEB0;
  v15 = v5;
  *((_QWORD *)this + 7) = *winrt::impl::consume_Windows_UI_Internal_Input_IShellGesturesController<winrt::Windows::UI::Internal::Input::IShellGesturesController>::PointerReleased(
                             (_QWORD *)this + 3,
                             &v22,
                             &v15);
  winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v15);
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 4) + 56LL))(*((_QWORD *)this + 4), 65732LL);
  if ( v6 < 0 )
  {
    winrt::throw_hresult(v6);
  }
  winrt::impl::consume_Windows_UI_Internal_Input_IPhysicalGestureRecognizer<winrt::Windows::UI::Internal::Input::IPhysicalGestureRecognizer>::TranslationMinContactCount((_QWORD *)this + 4);
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 4) + 136LL))(*((_QWORD *)this + 4));
  if ( v7 < 0 )
  {
    winrt::throw_hresult(v7);
  }
  v8 = operator new(24LL);
  v22 = v8;
  v8[1] = this;
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_DWORD *)v8 + 4) = 1;
  *v8 = off_1807BDED0;
  v16 = v8;
  *((_QWORD *)this + 9) = *winrt::impl::consume_Windows_UI_Internal_Input_IPhysicalGestureRecognizer<winrt::Windows::UI::Internal::Input::IPhysicalGestureRecognizer>::ManipulationUpdated(
                             (_QWORD *)this + 4,
                             v23,
                             &v16);
  winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v16);
  v9 = operator new(24LL);
  v23[0] = v9;
  v9[1] = this;
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_DWORD *)v9 + 4) = 1;
  *v9 = off_1807BDEF0;
  v16 = v9;
  *((_QWORD *)this + 10) = *winrt::impl::consume_Windows_UI_Internal_Input_IPhysicalGestureRecognizer<winrt::Windows::UI::Internal::Input::IPhysicalGestureRecognizer>::ManipulationCompleted(
                              (_QWORD *)this + 4,
                              &v26,
                              &v16);
  winrt::Windows::Foundation::IUnknown::unconditional_release_ref((winrt::Windows::Foundation::IUnknown *)&v16);
  v27[0] = off_1807CE8B0;
  v27[1] = this;
  v27[7] = v27;
  std::function<void (void)>::operator=((__int64)this + 136, (__int64)v27);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v27,
    v10);
  v28[0] = off_1807CE8E0;
  v28[1] = this;
  v28[7] = v28;
  std::function<void (void)>::operator=((__int64)this + 200, (__int64)v28);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v28,
    v11);
  v12 = *((_QWORD *)this + 2);
  v29[0] = off_1807CE910;
  v29[1] = this;
  v29[7] = v29;
  std::function<void (void)>::operator=(v12 + 40, (__int64)v29);
  std::_Func_class<void,winrt::Windows::ApplicationModel::Store::Preview::InstallControl::AppInstallItem const &>::_Tidy(
    (__int64)v29,
    v13);
  winrt::impl::consume_Windows_UI_Internal_Input_IShellGesturesController<winrt::Windows::UI::Internal::Input::IShellGesturesController>::TouchGesturesEnabled((_QWORD *)this + 3);
}
