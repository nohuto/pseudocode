/*
 * XREFs of ?Size@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 * Callers:
 *     ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 *     ?Initialize@CCompositionWallpaperWindow@@IEAAJXZ
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
        struct IInspectable *a1,
        _QWORD *a2)
{
  struct IInspectableVtbl *lpVtbl; // rcx
  struct IInspectableVtbl *v4; // rbx
  __int64 result; // rax
  struct IInspectableVtbl *v6; // [rsp+20h] [rbp-28h] BYREF
  struct IInspectableVtbl *v7; // [rsp+28h] [rbp-20h] BYREF

  lpVtbl = a1->lpVtbl;
  if ( lpVtbl )
  {
    v7 = 0LL;
    (*(void (__fastcall **)(struct IInspectableVtbl *, void *, struct IInspectableVtbl **))lpVtbl->QueryInterface)(
      lpVtbl,
      &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>,
      &v7);
    lpVtbl = v7;
    v4 = v7;
  }
  else
  {
    v4 = 0LL;
  }
  v6 = lpVtbl;
  result = (*((__int64 (__fastcall **)(struct IInspectableVtbl *, _QWORD))lpVtbl->QueryInterface + 36))(lpVtbl, *a2);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result);
  }
  if ( v4 )
  {
    return winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v6);
  }
  return result;
}
