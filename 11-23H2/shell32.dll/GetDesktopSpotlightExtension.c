/*
 * XREFs of ?GetDesktopSpotlightExtension@@YA?AUDesktopSpotlightExtension@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@XZ
 * Callers:
 *     ?GetWallpaperAttributes@@YA?AU?$IMapView@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@XZ
 *     ?IsDesktopSpotlightImage@@YA_NPEBG@Z
 *     ?SpotlightHotspotHandler_Action@@YAJPEBG@Z
 *     ?SpotlightHotspotHandler_Dislike@@YAJXZ
 *     ?SpotlightHotspotHandler_Like@@YAJXZ
 *     ?SpotlightHotspotHandler_Next@@YAJXZ
 * Callees:
 *     ??$call@AEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@?$factory_cache_entry@UExtensionFactory@AppExtensions@ApplicationModel@WindowsUdk@winrt@@UIExtensionFactoryStatics@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_7b7c9298bfeaa6f21443744179c3c395_@@@Z
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?create_string_reference@hstring@param@winrt@@AEAAXQEBG_K@Z
 *     ?GetDefault@?$consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtensionStatics@UIDesktopSpotlightExtensionStatics@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ
 *     ?GetFactory@?$consume_WindowsUdk_ApplicationModel_AppExtensions_IExtensionFactoryStatics@UIExtensionFactoryStatics@AppExtensions@ApplicationModel@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@0@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall GetDesktopSpotlightExtension(_QWORD *a1)
{
  __int64 v2; // rcx
  int v3; // edi
  int v4; // edi
  char v5; // bl
  void (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // rbx
  char v7; // r14
  char v8; // di
  int v10; // [rsp+28h] [rbp-49h]
  void (__fastcall ***v11)(_QWORD, const IID *, __int64 *); // [rsp+30h] [rbp-41h] BYREF
  __int64 v12; // [rsp+38h] [rbp-39h] BYREF
  void (__fastcall ***v13)(_QWORD, const IID *, __int64 *); // [rsp+40h] [rbp-31h] BYREF
  _QWORD *v14[4]; // [rsp+48h] [rbp-29h] BYREF
  _QWORD v15[4]; // [rsp+68h] [rbp-9h] BYREF
  _QWORD v16[4]; // [rsp+88h] [rbp+17h] BYREF
  void (__fastcall ***v17)(_QWORD, const IID *, __int64 *); // [rsp+A8h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v14[2] = a1;
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v15,
    L"WindowsUdk.UI.Shell.DesktopSpotlight.DesktopSpotlightExtension",
    62);
  winrt::param::hstring::create_string_reference(
    (winrt::param::hstring *)v16,
    L"com.microsoft.windows.extension.desktopspotlight",
    48);
  v14[0] = v16;
  v14[1] = v15;
  v14[3] = &qword_18082BFF8;
  _InterlockedIncrement64(&qword_18082BFF8);
  if ( winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics> )
  {
    winrt::impl::consume_WindowsUdk_ApplicationModel_AppExtensions_IExtensionFactoryStatics<winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::GetFactory(
      &winrt::impl::factory_cache_entry_v<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>,
      &v13,
      v16,
      v15);
    _InterlockedDecrement64(&qword_18082BFF8);
    v3 = 12;
  }
  else
  {
    _InterlockedDecrement64(&qword_18082BFF8);
    winrt::impl::factory_cache_entry<winrt::WindowsUdk::ApplicationModel::AppExtensions::ExtensionFactory,winrt::WindowsUdk::ApplicationModel::AppExtensions::IExtensionFactoryStatics>::call<_lambda_7b7c9298bfeaa6f21443744179c3c395_ &>(
      v2,
      &v13,
      v14);
    v3 = 4;
  }
  v4 = v3 | 2;
  v11 = 0LL;
  v5 = winrt::Windows::Foundation::operator==(&v13, &v11);
  if ( v11 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v11);
  }
  if ( v5 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1117LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)0x80004005LL,
      v4);
  }
  v6 = v13;
  if ( v13 )
  {
    v17 = 0LL;
    (**v13)(
      v13,
      &winrt::impl::guid_v<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtensionStatics>,
      (__int64 *)&v17);
    v11 = v17;
  }
  else
  {
    v11 = 0LL;
  }
  v12 = 0LL;
  v7 = winrt::Windows::Foundation::operator==(&v11, &v12);
  if ( v12 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v12);
  }
  if ( v7 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1119LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)0x80004005LL,
      v4);
  }
  winrt::impl::consume_WindowsUdk_UI_Shell_DesktopSpotlight_IDesktopSpotlightExtensionStatics<winrt::WindowsUdk::UI::Shell::DesktopSpotlight::IDesktopSpotlightExtensionStatics>::GetDefault(
    (__int64 *)&v11,
    a1);
  v10 = v4 | 1;
  v12 = 0LL;
  v8 = winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, const IID *, __int64 *))a1, &v12);
  if ( v12 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(&v12);
  }
  if ( v8 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1121LL,
      (__int64)"shell\\shell32\\unicpp\\wallpaper2.cpp",
      (const char *)0x80004005LL,
      v10);
  }
  if ( v11 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v11);
  }
  if ( v6 )
  {
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v13);
  }
  return a1;
}
