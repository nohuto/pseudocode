/*
 * XREFs of ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x1801958AC
 * Callers:
 *     ?OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180191740 (-OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x180193640 (-OnSingletonInit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000D3A4 (--2@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180013E74 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x1800F7878 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ??4?$com_ptr@UIWeakReference@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z @ 0x1800F7AEC (--4-$com_ptr@UIWeakReference@impl@winrt@@@winrt@@QEAAAEAU01@$$QEAU01@@Z.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180102070 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x180102348 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180106860 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??1?$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@$MP8type@?$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@7@EAAHUevent_token@7@@_E1??_989impl@7@$BEI@AA@impl@winrt@@QEAA@XZ @ 0x1801908B0 (--1-$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@_ea_1801908B0.c)
 *     ??$call@P6A?AUCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@AEBUICoreKeyboardInputProfileManagerStatics@234567@@Z@?$factory_cache_entry@UCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@UICoreKeyboardInputProfileManagerStatics@234567@@impl@winrt@@QEAA?A_P$$QEAP6A?AUCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@2@AEBUICoreKeyboardInputProfileManagerStatics@456782@@Z@Z @ 0x180195644 (--$call@P6A-AUCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@AEBUICoreKeyb.c)
 *     ??$from_com_ref@AEBUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@?$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@AEAAXAEBUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@1@@Z @ 0x1801957A8 (--$from_com_ref@AEBUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@-$wea.c)
 *     ??R_lambda_ac9df8f43c44183f35c1c694c32310ab_@@QEBA@AEBUICoreKeyboardInputProfileManagerStatics@Core@Text@Internal@UI@Windows@winrt@@@Z @ 0x180195854 (--R_lambda_ac9df8f43c44183f35c1c694c32310ab_@@QEBA@AEBUICoreKeyboardInputProfileManagerStatics@C.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize(
        SystemSettings::Personalization::InputProfileAvailabilityManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 *v5; // rax
  signed int v6; // eax
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10[2]; // [rsp+28h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 *v14; // [rsp+70h] [rbp+20h] BYREF
  __int64 v15; // [rsp+78h] [rbp+28h] BYREF
  const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *(__fastcall *v16)(const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *, __int64); // [rsp+80h] [rbp+30h] BYREF
  __int64 *v17; // [rsp+88h] [rbp+38h] BYREF

  if ( *(_QWORD *)this )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\inputprofileavailabilitymanager.cpp",
      a4);
  _InterlockedIncrement64(&qword_180382F28);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager,winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics> )
  {
    _lambda_ac9df8f43c44183f35c1c694c32310ab_::operator()(
      (__int64)retaddr,
      &v14,
      &winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager,winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics>);
    _InterlockedDecrement64(&qword_180382F28);
  }
  else
  {
    _InterlockedDecrement64(&qword_180382F28);
    v16 = _lambda_ac9df8f43c44183f35c1c694c32310ab_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager,winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics>::call<winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager (*)(winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics const &)>(
      (__int64)retaddr,
      (__int64)&v14,
      (void (__fastcall **)(__int64, __int64 *))&v16);
  }
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this, (__int64 *)&v14);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v14);
  v5 = (__int64 *)operator new(0x18uLL);
  v14 = v5;
  v5[1] = (__int64)this;
  _InterlockedExchangeAdd(&`winrt::get_module_lock'::`2'::s_lock, 1u);
  *((_DWORD *)v5 + 4) = 1;
  *v5 = (__int64)off_18029BFF0;
  v17 = v5;
  v15 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64 *, __int64 *))(**(_QWORD **)this + 64LL))(*(_QWORD *)this, v5, &v15);
  if ( v6 < 0 )
    winrt::throw_hresult(v6);
  v7 = v15;
  v14 = v10;
  v10[0] = 0LL;
  winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::from_com_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager const &>(
    v10,
    (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this);
  v10[1] = v7;
  v8 = v10[0];
  v10[0] = 0LL;
  v12 = v7;
  v11 = 0LL;
  v15 = v8;
  winrt::com_ptr<winrt::impl::IWeakReference>::operator=(&v11, (__int64 *)this + 1);
  winrt::com_ptr<winrt::impl::IWeakReference>::operator=((__int64 *)this + 1, &v15);
  if ( v15 )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v15);
  v9 = v12;
  v12 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v9;
  __1__event_revoker_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt___MP8type___abi_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt__X_impl_7_EAAHUevent_token_7___E1___989impl_7__BEI_AA_impl_winrt__QEAA_XZ(&v11);
  __1__event_revoker_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt___MP8type___abi_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt__X_impl_7_EAAHUevent_token_7___E1___989impl_7__BEI_AA_impl_winrt__QEAA_XZ(v10);
  winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v17);
}
