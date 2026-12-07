/*
 * XREFs of ?CreateInstance@?$consume_Microsoft_UI_Xaml_Hosting_IDesktopWindowXamlSourceFactory@UIDesktopWindowXamlSourceFactory@Hosting@Xaml@UI@Microsoft@winrt@@@impl@winrt@@QEBA@AEBUIInspectable@Foundation@Windows@3@AEAU4563@@Z
 * Callers:
 *     ??$call@AEAV_lambda_9da9a377ea2426f3d5421a6be20021de_@@@?$factory_cache_entry@UDesktopWindowXamlSource@Hosting@Xaml@UI@Microsoft@winrt@@UIDesktopWindowXamlSourceFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_9da9a377ea2426f3d5421a6be20021de_@@@Z
 *     ??0DesktopWindowXamlSource@Hosting@Xaml@UI@Microsoft@winrt@@QEAA@XZ
 * Callees:
 *     ??B?$bind_out@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@QEBAPEAPEAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

winrt::Windows::Foundation::IUnknown *__fastcall winrt::impl::consume_Microsoft_UI_Xaml_Hosting_IDesktopWindowXamlSourceFactory<winrt::Microsoft::UI::Xaml::Hosting::IDesktopWindowXamlSourceFactory>::CreateInstance(
        __int64 *a1,
        winrt::Windows::Foundation::IUnknown *a2,
        _QWORD *a3,
        winrt::Windows::Foundation::IUnknown *a4)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, winrt::Windows::Foundation::IUnknown *, __int64 *); // rbx
  winrt::Windows::Foundation::IUnknown *v8; // rax
  signed int v9; // eax
  winrt::Windows::Foundation::IUnknown *result; // rax
  winrt::Windows::Foundation::IUnknown *v11; // [rsp+30h] [rbp-38h] BYREF
  __int64 v12; // [rsp+40h] [rbp-28h] BYREF

  v11 = a2;
  v5 = *a1;
  v12 = 0LL;
  v11 = a4;
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, winrt::Windows::Foundation::IUnknown *, __int64 *))(*(_QWORD *)v5 + 48LL);
  v8 = winrt::impl::bind_out<winrt::Windows::Foundation::IInspectable>::operator void * *(&v11);
  v9 = v7(v5, *a3, v8, &v12);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9);
  }
  result = a2;
  *(_QWORD *)a2 = v12;
  return result;
}
