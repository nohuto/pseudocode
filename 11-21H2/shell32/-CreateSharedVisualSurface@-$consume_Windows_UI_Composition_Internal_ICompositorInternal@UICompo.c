/*
 * XREFs of ?CreateSharedVisualSurface@?$consume_Windows_UI_Composition_Internal_ICompositorInternal@UICompositorInternal@Internal@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUCompositionVisualSurface@Composition@UI@Windows@3@AEBUSizeInt32@Graphics@73@_N@Z @ 0x1800EB2A8
 * Callers:
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ @ 0x18006DFAC (-SubmitVisuals@PaintBatch@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x180216E58 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_Internal_ICompositorInternal<winrt::Windows::UI::Composition::Internal::ICompositorInternal>::CreateSharedVisualSurface(
        __int64 *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v3; // rcx
  int v5; // eax
  _QWORD *result; // rax
  _QWORD *v7; // [rsp+30h] [rbp-18h] BYREF

  v7 = a2;
  v3 = *a1;
  v7 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD **))(*(_QWORD *)v3 + 232LL))(v3, *a3, 0LL, &v7);
  if ( v5 < 0 )
    winrt::throw_hresult((unsigned int)v5);
  result = a2;
  *a2 = v7;
  return result;
}
