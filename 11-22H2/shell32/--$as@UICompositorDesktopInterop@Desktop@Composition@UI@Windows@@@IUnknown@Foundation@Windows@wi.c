/*
 * XREFs of ??$as@UICompositorDesktopInterop@Desktop@Composition@UI@Windows@@@IUnknown@Foundation@Windows@winrt@@QEBA?A_PXZ @ 0x18015D1EC
 * Callers:
 *     ?Initialize@CCompositionWallpaperWindow@@IEAAJXZ @ 0x18015DF0C (-Initialize@CCompositionWallpaperWindow@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18027711C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::Windows::Foundation::IUnknown::as<Windows::UI::Composition::Desktop::ICompositorDesktopInterop>(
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
    v4 = (**v3)(v3, &winrt::impl::guid_v<Windows::UI::Composition::Desktop::ICompositorDesktopInterop>, &v6);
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
