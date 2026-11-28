/*
 * XREFs of ??$as@UCompositionEffectBrush@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionEffectBrush@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z @ 0x1800C2CB0
 * Callers:
 *     ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x180053934 (-PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@.c)
 *     ?ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z @ 0x1800C15A8 (-ApplyMonitorBrush@PaintBatch@@AEAA_NAEBUMonitorData@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x1802770CC (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 */

_QWORD *__fastcall winrt::impl::as<winrt::Windows::UI::Composition::CompositionEffectBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD **))
{
  int v4; // eax
  _QWORD *v5; // [rsp+28h] [rbp-20h] BYREF

  v5 = a1;
  if ( a2 )
  {
    v5 = 0LL;
    v4 = (**a2)(a2, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionEffectBrush>, &v5);
    if ( v4 < 0 )
      winrt::throw_hresult((unsigned int)v4);
    *a1 = v5;
  }
  else
  {
    *a1 = 0LL;
  }
  return a1;
}
