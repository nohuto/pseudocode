/*
 * XREFs of ?Initialize@InputProfileAvailabilityManager@Personalization@SystemSettings@@QEAAXXZ @ 0x1801EEF30
 * Callers:
 *     ?OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801EBB40 (-OnSingletonInit@TouchKeyboardSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 *     ?OnSingletonInit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAJXZ @ 0x1801ED590 (-OnSingletonInit@TouchKeyboardCustomThemeSingleton@Personalization@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180042938 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??1?$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@$MP8type@?$abi@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@X@impl@7@EAAHUevent_token@7@@_E1??_989impl@7@$BEI@AA@impl@winrt@@QEAA@XZ @ 0x180044E60 (--1-$event_revoker@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@$MP8ty.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E7B8 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ @ 0x18004E7D4 (-unconditional_release_ref@-$com_ptr@Utype@-$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winr.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x18005A240 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x18005E93C (--2@YAPEAX_K@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800649F8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$from_com_ref@AEBUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@?$weak_ref@UICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@winrt@@AEAAXAEBUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@1@@Z @ 0x18018F840 (--$from_com_ref@AEBUICoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@@-$wea.c)
 *     ??R_lambda_ac9df8f43c44183f35c1c694c32310ab_@@QEBA@AEBUICoreKeyboardInputProfileManagerStatics@Core@Text@Internal@UI@Windows@winrt@@@Z @ 0x180198DB8 (--R_lambda_ac9df8f43c44183f35c1c694c32310ab_@@QEBA@AEBUICoreKeyboardInputProfileManagerStatics@C.c)
 *     ??$call@P6A?AUCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@AEBUICoreKeyboardInputProfileManagerStatics@234567@@Z@?$factory_cache_entry@UCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@UICoreKeyboardInputProfileManagerStatics@234567@@impl@winrt@@QEAA?A_P$$QEAP6A?AUCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@2@AEBUICoreKeyboardInputProfileManagerStatics@456782@@Z@Z @ 0x1801EEDC8 (--$call@P6A-AUCoreKeyboardInputProfileManager@Core@Text@Internal@UI@Windows@winrt@@AEBUICoreKeyb.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall SystemSettings::Personalization::InputProfileAvailabilityManager::Initialize(
        SystemSettings::Personalization::InputProfileAvailabilityManager *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  _DWORD *v5; // rax
  __int64 v6; // rcx
  int v7; // eax
  __int64 v8; // rbx
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11[2]; // [rsp+20h] [rbp-50h] BYREF
  __int64 v12[2]; // [rsp+30h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-30h] BYREF
  __int64 v14; // [rsp+48h] [rbp-28h]
  int v15; // [rsp+50h] [rbp-20h] BYREF
  __int128 v16; // [rsp+58h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  __int64 *v18; // [rsp+90h] [rbp+20h] BYREF
  _DWORD *v19; // [rsp+98h] [rbp+28h] BYREF
  __int64 v20; // [rsp+A0h] [rbp+30h] BYREF
  const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *(__fastcall *v21)(const struct winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics *, __int64); // [rsp+A8h] [rbp+38h] BYREF

  if ( *(_QWORD *)this )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      19LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\inputprofileavailabilitymanager.cpp",
      a4);
  v11[1] = (__int64)&qword_1804092A8;
  _InterlockedIncrement64(&qword_1804092A8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager,winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics> )
  {
    _lambda_ac9df8f43c44183f35c1c694c32310ab_::operator()(
      (__int64)retaddr,
      &v19,
      (__int64 **)&winrt::impl::factory_cache_entry_v<winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager,winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics>);
    _InterlockedDecrement64(&qword_1804092A8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1804092A8);
    v21 = _lambda_ac9df8f43c44183f35c1c694c32310ab_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager,winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics>::call<winrt::Windows::UI::Internal::Text::Core::CoreKeyboardInputProfileManager (*)(winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManagerStatics const &)>(
      (__int64)retaddr,
      (__int64)&v19,
      (void (__fastcall **)(__int64, __int64 *))&v21);
  }
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this, (__int64 *)&v19);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v19);
  v5 = operator new(0x18uLL);
  v19 = v5;
  v5[2] = 1;
  *((_QWORD *)v5 + 2) = this;
  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)v5 = off_180301648;
  v11[0] = (__int64)v5;
  v20 = 0LL;
  v6 = *(_QWORD *)this;
  v15 = 0;
  v16 = 0LL;
  v7 = (*(__int64 (__fastcall **)(__int64, _DWORD *, __int64 *))(*(_QWORD *)v6 + 64LL))(v6, v5, &v20);
  winrt::check_hresult((int *)&v18, v7, (__int64)&v15);
  v8 = v20;
  v18 = v12;
  v12[0] = 0LL;
  winrt::weak_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager>::from_com_ref<winrt::Windows::UI::Internal::Text::Core::ICoreKeyboardInputProfileManager const &>(
    v12,
    (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))this);
  v12[1] = v8;
  v9 = v12[0];
  v12[0] = 0LL;
  v14 = v8;
  v13 = 0LL;
  v18 = (__int64 *)v9;
  winrt::Windows::Foundation::IUnknown::operator=(&v13, (__int64 *)this + 1);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 1, (__int64 *)&v18);
  if ( v18 )
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)&v18);
  v10 = v14;
  v14 = *((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = v10;
  __1__event_revoker_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt___MP8type___abi_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt__X_impl_7_EAAHUevent_token_7___E1___989impl_7__BEI_AA_impl_winrt__QEAA_XZ(&v13);
  __1__event_revoker_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt___MP8type___abi_UICoreKeyboardInputProfileManager_Core_Text_Internal_UI_Windows_winrt__X_impl_7_EAAHUevent_token_7___E1___989impl_7__BEI_AA_impl_winrt__QEAA_XZ(v12);
  winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v11);
}
