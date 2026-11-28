/*
 * XREFs of ??$as@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18014E810
 * Callers:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ @ 0x1800C0264 (-CreateDevice@Wallpaper2@@AEAAXXZ.c)
 *     ?Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@@@Z @ 0x1801606EC (-Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::Windows::Foundation::IUnknown::as<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>(
        __int64 (__fastcall ****a1)(_QWORD, void *, _QWORD **),
        _QWORD *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, void *, _QWORD **); // rcx
  int v4; // eax
  _QWORD *v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = a2;
  v3 = *a1;
  if ( v3 )
  {
    v6 = 0LL;
    v4 = (**v3)(v3, &winrt::impl::guid_v<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>, &v6);
    if ( v4 < 0 )
      winrt::throw_hresult((unsigned int)v4);
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
