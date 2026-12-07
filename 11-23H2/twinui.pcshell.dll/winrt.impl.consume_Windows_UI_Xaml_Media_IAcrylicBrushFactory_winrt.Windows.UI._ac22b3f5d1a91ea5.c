/*
 * XREFs of ?CreateInstance@?$consume_Windows_UI_Xaml_Media_IAcrylicBrushFactory@UIAcrylicBrushFactory@Media@Xaml@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUIInspectable@Foundation@Windows@3@AEAU4563@@Z
 * Callers:
 *     ??$call@AEAV_lambda_9385b473f465738bc2d277d457f6f118_@@@?$factory_cache_entry@UAcrylicBrush@Media@Xaml@UI@Windows@winrt@@UIAcrylicBrushFactory@23456@@impl@winrt@@QEAA?A_PAEAV_lambda_9385b473f465738bc2d277d457f6f118_@@@Z
 *     ??0AcrylicBrush@Media@Xaml@UI@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??B?$bind_out@UIInspectable@Foundation@Windows@winrt@@@impl@winrt@@QEBAPEAPEAXXZ
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_Xaml_Media_IAcrylicBrushFactory<winrt::Windows::UI::Xaml::Media::IAcrylicBrushFactory>::CreateInstance(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3,
        winrt::Windows::Foundation::IUnknown *a4)
{
  __int64 v4; // rdi
  __int64 (__fastcall *v7)(__int64, _QWORD, winrt::Windows::Foundation::IUnknown *, __int64 *); // rbx
  winrt::Windows::Foundation::IUnknown *v8; // rax
  signed int v9; // eax
  __int64 v11; // [rsp+60h] [rbp+8h] BYREF
  winrt::Windows::Foundation::IUnknown *v12; // [rsp+70h] [rbp+18h] BYREF

  v4 = *a1;
  v11 = 0LL;
  v12 = a4;
  v7 = *(__int64 (__fastcall **)(__int64, _QWORD, winrt::Windows::Foundation::IUnknown *, __int64 *))(*(_QWORD *)v4 + 48LL);
  v8 = winrt::impl::bind_out<winrt::Windows::Foundation::IInspectable>::operator void * *(&v12);
  v9 = v7(v4, *a3, v8, &v11);
  if ( v9 < 0 )
  {
    winrt::throw_hresult(v9);
  }
  *a2 = v11;
  return a2;
}
