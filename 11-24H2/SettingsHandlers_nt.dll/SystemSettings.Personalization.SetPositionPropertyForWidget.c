/*
 * XREFs of ?SetPositionPropertyForWidget@Personalization@SystemSettings@@YA_NU?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@I@Z
 * Callers:
 *     ?AddWidgetAndPositionToLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 *     ?RemoveFromLockScreenWidgetSetting@LockScreenWidgetsList@Personalization@SystemSettings@@AEAAXAEBUhstring@winrt@@@Z
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0hstring@winrt@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?GetProperties@?$consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension@UIWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     ?GetWidgetCanvasExtensionForLock@LockScreenHelper@Personalization@SystemSettings@@SA?AUWidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@XZ
 *     ?Insert@?$consume_Windows_Foundation_Collections_IMap@U?$IMap@Uhstring@winrt@@U12@@Collections@Foundation@Windows@winrt@@Uhstring@5@U65@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 *     ?unconditional_release_ref@?$com_ptr@UISettingItem@DataModel@SystemSettings@@@winrt@@AEAAXXZ
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=6
char __fastcall SystemSettings::Personalization::SetPositionPropertyForWidget(
        volatile signed __int32 *a1,
        unsigned int a2)
{
  _QWORD *v5; // rax
  __int64 *v6; // [rsp+20h] [rbp-79h] BYREF
  __int64 *v7; // [rsp+28h] [rbp-71h] BYREF
  volatile signed __int32 *v8[2]; // [rsp+30h] [rbp-69h] BYREF
  __int64 v9[4]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v10[4]; // [rsp+60h] [rbp-39h] BYREF
  __int64 v11[4]; // [rsp+80h] [rbp-19h] BYREF
  void *v12[4]; // [rsp+A0h] [rbp+7h] BYREF
  void *v13[4]; // [rsp+C0h] [rbp+27h] BYREF

  v8[1] = a1;
  SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(*(_QWORD *)a1, (__int64)v12);
  SystemSettings::Personalization::LockScreenHelper::GetWidgetCanvasExtensionForLock(&v6);
  if ( v6 )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v9, (const unsigned __int16 *)v12);
    winrt::impl::consume_WindowsUdk_UI_Shell_Widgets_IWidgetCanvasExtension<winrt::WindowsUdk::UI::Shell::Widgets::IWidgetCanvasExtension>::GetProperties(
      &v6,
      &v7,
      v9);
    v5 = std::to_wstring(v13, a2);
    std::wstring::operator std::basic_string_view<unsigned short>(v5, v9);
    v10[0] = *winrt::hstring::hstring(v8, (__int64)v9);
    winrt::param::hstring::hstring((winrt::param::hstring *)v11, L"position");
    winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Foundation::Collections::IMap<winrt::hstring,winrt::hstring>,winrt::hstring,winrt::hstring>::Insert(
      &v7,
      v11,
      v10);
    winrt::handle_type<winrt::impl::hstring_traits>::close(v8);
    std::wstring::_Tidy_deallocate(v13);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v7);
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v6);
    std::wstring::_Tidy_deallocate(v12);
    if ( *(_QWORD *)a1 )
    {
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)a1);
    }
    return 1;
  }
  else
  {
    winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)&v6);
    std::wstring::_Tidy_deallocate(v12);
    if ( *(_QWORD *)a1 )
    {
      winrt::com_ptr<SystemSettings::DataModel::ISettingItem>::unconditional_release_ref((__int64 *)a1);
    }
    return 0;
  }
}
