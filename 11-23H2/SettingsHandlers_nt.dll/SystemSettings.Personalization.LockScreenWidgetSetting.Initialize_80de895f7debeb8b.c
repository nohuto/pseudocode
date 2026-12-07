/*
 * XREFs of ?Initialize@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@_N@Z
 * Callers:
 *     ?CreateInstance@LockScreenWidgetSetting@Personalization@SystemSettings@@SAJAEAUWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@PEAPEAV123@_N@Z
 * Callees:
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBGAEBV10@@Z
 *     ??$com_weak_query@PEAVLockScreenWidgetSetting@Personalization@SystemSettings@@@wil@@YA?AV?$com_ptr_t@UIWeakReference@@Uerr_exception_policy@wil@@@0@$$QEAPEAVLockScreenWidgetSetting@Personalization@SystemSettings@@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$event_revoker@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BOA@AA@impl@winrt@@QEAA@XZ
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??4?$event_revoker@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BOA@AA@impl@winrt@@QEAAAEAU012@$$QEAU012@@Z
 *     ??4WidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@QEAAAEAU012345@AEBU012345@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_55963148@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?ContentUpdated@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA?AU?$event_revoker@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@$MP8type@?$abi@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@X@impl@6@EAAHUevent_token@6@@_E1??_97896@$BOA@AA@23@Uauto_revoke_t@3@AEBU?$TypedEventHandler@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@UIInspectable@Foundation@Windows@6@@Foundation@Windows@3@@Z
 *     ?DefinitionId@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?DisplayTitle@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Id@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance@UIWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsPlaceholderContent@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3@UWidgetInstance@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?IsPlaceholderContent@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAX_N@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     ?UpdateIconStream@LockScreenWidgetSetting@Personalization@SystemSettings@@AEAAJXZ
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAAXV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     __security_check_cookie
 *     winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_1d99a3ce63710dc6c47f862c4c4fdb8e___
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetSetting::Initialize(
        __int64 a1,
        __int64 *a2,
        char a3)
{
  __int64 *v6; // rsi
  winrt::hstring *v7; // rax
  const unsigned __int16 *v8; // rax
  unsigned __int64 v9; // r8
  winrt::hstring *v10; // rax
  unsigned __int16 *v11; // rdx
  char *v12; // rax
  winrt::hstring *v13; // rax
  unsigned __int16 *v14; // rax
  char *v15; // rax
  _QWORD *v16; // rax
  char IsPlaceholderContent; // al
  __int64 *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int64 *v21; // rax
  const char *v22; // r9
  __int64 result; // rax
  volatile signed __int32 *v24; // [rsp+20h] [rbp-88h] BYREF
  __int64 v25; // [rsp+28h] [rbp-80h] BYREF
  __int64 (__fastcall ***v26)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-78h] BYREF
  __int64 *v27; // [rsp+38h] [rbp-70h]
  _QWORD v28[2]; // [rsp+40h] [rbp-68h] BYREF
  __int64 v29[4]; // [rsp+50h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v27 = a2;
  v6 = (__int64 *)(a1 + 384);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance::operator=(
    (winrt::Windows::Foundation::IUnknown *)(a1 + 384),
    (winrt::Windows::Foundation::IUnknown *)a2);
  try
  {
    v7 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::DisplayTitle(
                             a2,
                             &v24);
    v8 = winrt::hstring::c_str(v7);
    v9 = -1LL;
    do
    {
      ++v9;
    }
    while ( v8[v9] );
    std::wstring::assign((char *)(a1 + 248), v8, v9);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
    *(_BYTE *)(a1 + 464) = a3;
    v10 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::Id(
                              a2,
                              &v24);
    v11 = (unsigned __int16 *)winrt::hstring::c_str(v10);
    v12 = (char *)std::wstring::wstring((__int64)v29, v11);
    SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(a1, v12);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
    v13 = (winrt::hstring *)winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::DefinitionId(
                              a2,
                              &v24);
    v14 = (unsigned __int16 *)winrt::hstring::c_str(v13);
    v15 = (char *)std::wstring::wstring((__int64)v29, v14);
    SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(a1, v15);
    winrt::handle_type<winrt::impl::hstring_traits>::close(&v24);
    v16 = std::operator+<unsigned short>(v29, L"LockScreenWidgetSetting_", (_QWORD *)(a1 + 248));
    std::wstring::operator=((_OWORD *)(a1 + 352), (__int64)v16);
    std::wstring::_Tidy_deallocate((__int64)v29);
    SystemSettings::Personalization::LockScreenWidgetSetting::UpdateIconStream((SystemSettings::Personalization::LockScreenWidgetSetting *)a1);
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_55963148>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_55963148>::GetImpl'::`2'::impl) )
    {
      IsPlaceholderContent = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance3<winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance>::IsPlaceholderContent(v6);
      SystemSettings::Personalization::LockScreenWidgetSetting::IsPlaceholderContent(
        (SystemSettings::Personalization::LockScreenWidgetSetting *)a1,
        IsPlaceholderContent);
      v26 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1;
      v18 = wil::com_weak_query<SystemSettings::Personalization::LockScreenWidgetSetting *>(&v25, &v26);
      v28[0] = a1;
      v19 = *v18;
      *v18 = 0LL;
      v28[1] = v19;
      winrt::Windows::Foundation::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable_::TypedEventHandler_winrt::WindowsUdk::UI::Shell::Widgets::WidgetInstance_winrt::Windows::Foundation::IInspectable___lambda_1d99a3ce63710dc6c47f862c4c4fdb8e___(
        &v24,
        v28);
      v21 = winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetInstance<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetInstance>::ContentUpdated(
              (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))v6,
              v29,
              v20,
              &v24);
      __4__event_revoker_UIWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BOA_AA_impl_winrt__QEAAAEAU012___QEAU012__Z(
        (__int64 *)(a1 + 440),
        v21);
      __1__event_revoker_UIWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt___MP8type___abi_UIWidgetInstance_Widgets_Shell_UI_WindowsUdk_winrt__X_impl_6_EAAHUevent_token_6___E1___97896__BOA_AA_impl_winrt__QEAA_XZ(v29);
      if ( v24 )
      {
        winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v24);
      }
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>(&v25);
    }
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(a2);
    result = 0LL;
  }
  catch ( ... )
  {
    LODWORD(v24) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x6E5,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\lockscreenwidgets.cpp",
                     v22);
    winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(v27);
    return (unsigned int)v24;
  }
  return result;
}
