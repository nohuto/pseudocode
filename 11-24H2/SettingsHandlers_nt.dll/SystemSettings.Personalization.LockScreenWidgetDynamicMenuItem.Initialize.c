/*
 * XREFs of ?Initialize@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@AEAUMenuItem@UI@WindowsUdk@winrt@@@Z
 * Callers:
 *     ?CreateInstance@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@AEAUMenuItem@UI@WindowsUdk@winrt@@PEAPEAV123@@Z
 * Callees:
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?AppUserModelId@?$consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier@UIPackagedUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@XZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z
 *     ?DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::Initialize(
        SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem *this,
        struct SystemSettings::Personalization::LockScreenWidgetSetting *a2,
        struct MenuItem *a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // rdi
  __int64 *v9; // rax
  const void *v11[2]; // [rsp+20h] [rbp-98h] BYREF
  struct winrt::impl::shared_hstring_header *v12[2]; // [rsp+30h] [rbp-88h] BYREF
  struct winrt::impl::shared_hstring_header *v13; // [rsp+40h] [rbp-78h] BYREF
  struct IUnknown v14; // [rsp+48h] [rbp-70h] BYREF
  void *v15[4]; // [rsp+50h] [rbp-68h] BYREF
  void *v16[4]; // [rsp+70h] [rbp-48h] BYREF

  v6 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId((__int64)a2, (__int64)v15);
  std::wstring::operator std::basic_string_view<unsigned short>(v6, v11);
  winrt::hstring::operator=((volatile signed __int32 **)this + 31, (__int64)v11);
  std::wstring::_Tidy_deallocate(v15);
  v7 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId((__int64)a2, (__int64)v15);
  std::wstring::operator std::basic_string_view<unsigned short>(v7, v11);
  winrt::hstring::operator=((volatile signed __int32 **)this + 32, (__int64)v11);
  std::wstring::_Tidy_deallocate(v15);
  v8 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle((__int64)a2, (__int64)v16);
  v9 = winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier<winrt::WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifier>::AppUserModelId(
         (__int64 **)a3,
         &v14);
  winrt::hstring::operator std::basic_string_view<unsigned short>(v9, v11);
  v12[0] = (struct winrt::impl::shared_hstring_header *)L"LockScreenWidgetDynamicMenuItem";
  v12[1] = (struct winrt::impl::shared_hstring_header *)31;
  winrt::impl::concat_hstring(&v13, (__int64)v12, (__int64)v11);
  std::wstring::operator std::basic_string_view<unsigned short>(v8, v11);
  winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v13, v15);
  winrt::impl::concat_hstring(v12, (__int64)v15, (__int64)v11);
  winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)v12, v11);
  std::wstring::assign((char *)this + 216, v11[0], (unsigned __int64)v11[1]);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v12);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v13);
  winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v14);
  std::wstring::_Tidy_deallocate(v16);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 33, a3);
  return 0LL;
}
