/*
 * XREFs of ?Initialize@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@AEAAJPEAVLockScreenWidgetSetting@23@AEAUMenuItem@UI@WindowsUdk@winrt@@@Z @ 0x1801A57E4
 * Callers:
 *     ?CreateInstance@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@SAJPEAVLockScreenWidgetSetting@23@AEAUMenuItem@UI@WindowsUdk@winrt@@PEAPEAV123@@Z @ 0x18019C418 (-CreateInstance@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@SAJPEAVLockScree.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180044DF8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CD00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056E80 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x18011DD0C (--Bhstring@winrt@@QEBA-AV-$basic_string_view@GU-$char_traits@G@std@@@std@@XZ.c)
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z @ 0x180198588 (--4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ??4hstring@winrt@@QEAAAEAU01@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@@Z @ 0x1801985CC (--4hstring@winrt@@QEAAAEAU01@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@@Z.c)
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ @ 0x1801986A8 (--B-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string_view@GU-$c.c)
 *     ?AppUserModelId@?$consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier@UIPackagedUnifiedTileIdentifier@UnifiedTile@Shell@WindowsInternal@winrt@@@impl@winrt@@QEBA@XZ @ 0x18019ADEC (-AppUserModelId@-$consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier@UIPac.c)
 *     ?DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18019E0F4 (-DisplayTitle@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@GU-$.c)
 *     ?WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801B2950 (-WidgetDefinitionId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_strin.c)
 *     ?WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1801B2978 (-WidgetInstanceId@LockScreenWidgetSetting@Personalization@SystemSettings@@QEAA-AV-$basic_string@.c)
 *     ?concat_hstring@impl@winrt@@YA?AUhstring@2@AEBV?$basic_string_view@GU?$char_traits@G@std@@@std@@0@Z @ 0x1801B4310 (-concat_hstring@impl@winrt@@YA-AUhstring@2@AEBV-$basic_string_view@GU-$char_traits@G@std@@@std@@.c)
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
  void *v12[2]; // [rsp+30h] [rbp-88h] BYREF
  void *v13; // [rsp+40h] [rbp-78h] BYREF
  void *v14; // [rsp+48h] [rbp-70h] BYREF
  void *v15[4]; // [rsp+50h] [rbp-68h] BYREF
  void *v16[4]; // [rsp+70h] [rbp-48h] BYREF

  v6 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetInstanceId(a2, v15);
  std::wstring::operator std::basic_string_view<unsigned short>(v6, v11);
  winrt::hstring::operator=((void **)this + 31, (__int64)v11);
  std::wstring::_Tidy_deallocate(v15);
  v7 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::WidgetDefinitionId(a2, v15);
  std::wstring::operator std::basic_string_view<unsigned short>(v7, v11);
  winrt::hstring::operator=((void **)this + 32, (__int64)v11);
  std::wstring::_Tidy_deallocate(v15);
  v8 = (_QWORD *)SystemSettings::Personalization::LockScreenWidgetSetting::DisplayTitle((__int64)a2, (__int64)v16);
  v9 = winrt::impl::consume_WindowsInternal_Shell_UnifiedTile_IPackagedUnifiedTileIdentifier<winrt::WindowsInternal::Shell::UnifiedTile::IPackagedUnifiedTileIdentifier>::AppUserModelId(
         (__int64 **)a3,
         &v14);
  winrt::hstring::operator std::basic_string_view<unsigned short>(v9, v11);
  v12[0] = L"LockScreenWidgetDynamicMenuItem";
  v12[1] = (void *)31;
  winrt::impl::concat_hstring(&v13, v12, v11);
  std::wstring::operator std::basic_string_view<unsigned short>(v8, v11);
  winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)&v13, v15);
  winrt::impl::concat_hstring(v12, v15, v11);
  winrt::hstring::operator std::basic_string_view<unsigned short>((__int64 *)v12, v11);
  std::wstring::assign((char *)this + 216, v11[0], (unsigned __int64)v11[1]);
  winrt::handle_type<winrt::impl::hstring_traits>::close(v12);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v14);
  std::wstring::_Tidy_deallocate(v16);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)this + 33, (__int64 *)a3);
  return 0LL;
}
