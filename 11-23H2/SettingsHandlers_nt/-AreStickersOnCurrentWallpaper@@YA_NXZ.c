/*
 * XREFs of ?AreStickersOnCurrentWallpaper@@YA_NXZ @ 0x180107844
 * Callers:
 *     ?SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18010FB00 (-SetValue@BackgroundChooseBackground@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x18010FD30 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotification@23@@Z @ 0x180116A80 (-HandleNotification@BackgroundHistory@Personalization@SystemSettings@@UEAAXW4BackgroundNotificat.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180028D70 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800534BC (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800771E8 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18007FDD8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z @ 0x1800F756C (--0hstring@winrt@@QEAA@AEBU01@@Z.c)
 *     ??0hstring@winrt@@QEAA@PEBG@Z @ 0x1800F75B8 (--0hstring@winrt@@QEAA@PEBG@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x1801014E8 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$CoCreateInstance@VDesktopWallpaper@@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@0@K@Z @ 0x180102EF4 (--$CoCreateInstance@VDesktopWallpaper@@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@wil@@YA-A.c)
 *     ?AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z @ 0x180107974 (-AreStickersPresentOnWallpaper@@YA_NUhstring@winrt@@@Z.c)
 *     ?AreStickersPresentlyEnabled@@YA_NXZ @ 0x180107B84 (-AreStickersPresentlyEnabled@@YA_NXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
char AreStickersOnCurrentWallpaper(void)
{
  char result; // al
  LPVOID v1; // rbx
  __int64 (__fastcall *v2)(LPVOID, _QWORD, void **); // rdi
  int v3; // eax
  LPVOID v4; // rbx
  __int64 (__fastcall *v5)(LPVOID, void *, unsigned __int16 **); // rdi
  int v6; // eax
  winrt::hstring *v7; // rax
  char v8; // bl
  int v9[4]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  unsigned __int16 *v11; // [rsp+50h] [rbp+20h] BYREF
  void *v12; // [rsp+58h] [rbp+28h] BYREF
  LPVOID v13; // [rsp+60h] [rbp+30h] BYREF
  winrt::impl *v14; // [rsp+68h] [rbp+38h] BYREF

  result = AreStickersPresentlyEnabled();
  if ( result )
  {
    wil::CoCreateInstance<DesktopWallpaper,IDesktopWallpaper,wil::err_exception_policy>(&v13);
    v12 = 0LL;
    v1 = v13;
    v2 = *(__int64 (__fastcall **)(LPVOID, _QWORD, void **))(*(_QWORD *)v13 + 40LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &v12,
      0LL);
    v3 = v2(v1, 0LL, &v12);
    if ( v3 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        126LL,
        (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\StickerHelpers.h",
        (const char *)(unsigned int)v3,
        v9[0]);
    v11 = 0LL;
    v4 = v13;
    v5 = *(__int64 (__fastcall **)(LPVOID, void *, unsigned __int16 **))(*(_QWORD *)v13 + 32LL);
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&v11,
      0LL);
    v6 = v5(v4, v12, &v11);
    if ( v6 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        129LL,
        (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\StickerHelpers.h",
        (const char *)(unsigned int)v6,
        v9[0]);
    winrt::hstring::hstring((winrt::hstring *)&v14, v11);
    v7 = winrt::hstring::hstring((winrt::hstring *)v9, &v14);
    v8 = AreStickersPresentOnWallpaper(v7);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v14);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&v11);
    wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(&v12);
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v13);
    return v8;
  }
  return result;
}
