/*
 * XREFs of ?Comment@?$consume_Windows_UI_Composition_ICompositionObject2@UCompositionBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1801335CC
 * Callers:
 *     ?PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@@@Z @ 0x180133730 (-PruneExcessCrossFades@PaintBatch@@AEAAXAEBUCompositionEffectBrush@Composition@UI@Windows@winrt@.c)
 * Callees:
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180052ACC (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ @ 0x180210E78 (--1-$com_ptr@UIWeakReferenceSource@impl@winrt@@@winrt@@QEAA@XZ.c)
 *     ??$try_as@UICompositionObject2@Composition@UI@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@@QEBA?AUICompositionObject2@Composition@UI@23@XZ @ 0x18056BE54 (--$try_as@UICompositionObject2@Composition@UI@Windows@winrt@@@IUnknown@Foundation@Windows@winrt@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::consume_Windows_UI_Composition_ICompositionObject2<winrt::Windows::UI::Composition::CompositionBrush>::Comment(
        __int64 a1,
        _QWORD *a2)
{
  unsigned int v3; // eax
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  __int64 v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  winrt::Windows::Foundation::IUnknown::try_as<winrt::Windows::UI::Composition::ICompositionObject2>(a1, &v5);
  v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v6);
  winrt::check_hresult(v3);
  winrt::com_ptr<winrt::impl::IWeakReferenceSource>::~com_ptr<winrt::impl::IWeakReferenceSource>(&v5);
  *a2 = v6;
  return a2;
}
