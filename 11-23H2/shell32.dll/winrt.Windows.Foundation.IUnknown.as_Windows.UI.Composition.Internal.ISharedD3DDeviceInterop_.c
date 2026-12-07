/*
 * XREFs of ??$as@UISharedD3DDeviceInterop@Internal@Composition@UI@Windows@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ
 * Callers:
 *     ?CreateDevice@Wallpaper2@@AEAAXXZ
 *     ?Initialize@CompositionDevice@@IEAAJUCompositor@Composition@UI@Windows@winrt@@PEAUID2D1Factory1@@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

_QWORD *__fastcall winrt::Windows::Foundation::IUnknown::as<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>(
        __int64 (__fastcall ****a1)(_QWORD, void *, _QWORD **),
        _QWORD *a2)
{
  __int64 (__fastcall ***v3)(_QWORD, void *, _QWORD **); // rcx
  signed int v4; // eax
  _QWORD *v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = a2;
  v3 = *a1;
  if ( v3 )
  {
    v6 = 0LL;
    v4 = (**v3)(v3, &winrt::impl::guid_v<Windows::UI::Composition::Internal::ISharedD3DDeviceInterop>, &v6);
    if ( v4 < 0 )
    {
      winrt::throw_hresult(v4);
    }
    *a2 = v6;
  }
  else
  {
    *a2 = 0LL;
  }
  return a2;
}
