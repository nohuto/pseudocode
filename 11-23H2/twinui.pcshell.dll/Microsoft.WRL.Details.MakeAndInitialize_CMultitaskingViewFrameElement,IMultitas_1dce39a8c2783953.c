/*
 * XREFs of ??$MakeAndInitialize@VCMultitaskingViewFrameElement@@UIMultitaskingViewElement@@AEBUFrameMetrics@@AEAPEAUHWND__@@AEBVAsyncFrameEvents@@AEAPEAUISwitchThumbnailFactory@@AEAPEAU2@AEAPEAU2@AEAPEAU2@AEAPEAUIAnimationCoordinator@@@Details@WRL@Microsoft@@YAJPEAPEAUIMultitaskingViewElement@@AEBUFrameMetrics@@AEAPEAUHWND__@@AEBVAsyncFrameEvents@@AEAPEAUISwitchThumbnailFactory@@AEAPEAU3@55AEAPEAUIAnimationCoordinator@@@Z
 * Callers:
 *     ?CMultitaskingViewFrameElement_CreateInstance@@YAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@44PEAUIAnimationCoordinator@@PEAPEAU5@@Z
 * Callees:
 *     ??0CMultitaskingViewFrameElement@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?RuntimeClassInitialize@CMultitaskingViewFrameElement@@QEAAJAEBUFrameMetrics@@PEAUHWND__@@AEBVAsyncFrameEvents@@PEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@44PEAUIAnimationCoordinator@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CMultitaskingViewFrameElement,IMultitaskingViewElement,FrameMetrics const &,HWND__ * &,AsyncFrameEvents const &,ISwitchThumbnailFactory * &,IMultitaskingViewElement * &,IMultitaskingViewElement * &,IMultitaskingViewElement * &,IAnimationCoordinator * &>(
        _QWORD *a1,
        const struct FrameMetrics *a2,
        HWND *a3,
        const struct AsyncFrameEvents *a4,
        struct ISwitchThumbnailFactory **a5,
        struct IMultitaskingViewElement **a6,
        struct IMultitaskingViewElement **a7,
        struct IMultitaskingViewElement **a8,
        struct IAnimationCoordinator **a9)
{
  CMultitaskingViewFrameElement *v13; // rax
  int v14; // esi
  CMultitaskingViewFrameElement *v15; // rbx

  *a1 = 0LL;
  v13 = (CMultitaskingViewFrameElement *)operator new(584LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v13 )
  {
    v15 = CMultitaskingViewFrameElement::CMultitaskingViewFrameElement(v13);
    v14 = CMultitaskingViewFrameElement::RuntimeClassInitialize(v15, a2, *a3, a4, *a5, *a6, *a7, *a8, *a9);
    if ( v14 >= 0 )
    {
      v14 = (**(__int64 (__fastcall ***)(CMultitaskingViewFrameElement *, GUID *, _QWORD *))v15)(
              v15,
              &GUID_0bb549a1_eae6_47ed_b29e_ca24ee64ad8d,
              a1);
    }
    if ( v15 )
    {
      (*(void (__fastcall **)(CMultitaskingViewFrameElement *))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v14;
}
