/*
 * XREFs of ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 * Callers:
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionEffectBrush>::StartAnimation(
        struct IInspectable *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  struct IInspectableVtbl *lpVtbl; // rcx
  struct IInspectableVtbl *v6; // rbx
  __int64 result; // rax
  struct IInspectableVtbl *v8; // [rsp+20h] [rbp-38h] BYREF
  struct IInspectableVtbl *v9; // [rsp+28h] [rbp-30h] BYREF

  lpVtbl = a1->lpVtbl;
  if ( lpVtbl )
  {
    v9 = 0LL;
    (*(void (__fastcall **)(struct IInspectableVtbl *, void *, struct IInspectableVtbl **))lpVtbl->QueryInterface)(
      lpVtbl,
      &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionObject>,
      &v9);
    lpVtbl = v9;
    v6 = v9;
  }
  else
  {
    v6 = 0LL;
  }
  v8 = lpVtbl;
  result = (*((__int64 (__fastcall **)(struct IInspectableVtbl *, _QWORD, _QWORD))lpVtbl->QueryInterface + 9))(
             lpVtbl,
             *a2,
             *a3);
  if ( (int)result < 0 )
  {
    winrt::throw_hresult(result);
  }
  if ( v6 )
  {
    return winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)&v8);
  }
  return result;
}
