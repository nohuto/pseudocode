/*
 * XREFs of ??$MakeAndInitialize@VMultitaskingViewDragVisual@@V1@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@AEAPEAU3@AEBUCSize@Geometry@@AEAN@Details@WRL@Microsoft@@YAJPEAPEAVMultitaskingViewDragVisual@@AEAPEAUISwitchThumbnailFactory@@AEAPEAUIMultitaskingViewElement@@2AEBUCSize@Geometry@@AEAN@Z
 * Callers:
 *     ?MultitaskingViewDragVisual_CreateInstance@@YAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1AEBUCSize@Geometry@@NAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0MultitaskingViewDragVisual@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?Attach@?$ComPtr@VMultitaskingViewDragVisual@@@WRL@Microsoft@@QEAAXPEAVMultitaskingViewDragVisual@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@MultitaskingViewDragVisual@@QEAAJPEAUISwitchThumbnailFactory@@PEAUIMultitaskingViewElement@@1AEBUCSize@Geometry@@N@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<MultitaskingViewDragVisual,MultitaskingViewDragVisual,ISwitchThumbnailFactory * &,IMultitaskingViewElement * &,IMultitaskingViewElement * &,Geometry::CSize const &,double &>(
        MultitaskingViewDragVisual **a1,
        struct ISwitchThumbnailFactory **a2,
        struct IMultitaskingViewElement **a3,
        __int64 (__fastcall ****a4)(struct IMultitaskingViewElement *, GUID *, __int64 *),
        struct Geometry::CSize *a5,
        double *a6)
{
  MultitaskingViewDragVisual *v10; // rax
  int v11; // esi
  MultitaskingViewDragVisual *v12; // rax
  __int64 (__fastcall ***v13)(struct IMultitaskingViewElement *, GUID *, __int64 *); // r9
  MultitaskingViewDragVisual *v14; // rbx
  MultitaskingViewDragVisual *v16; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v10 = (MultitaskingViewDragVisual *)operator new(88LL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v10;
  if ( v10 )
  {
    v12 = MultitaskingViewDragVisual::MultitaskingViewDragVisual(v10);
    v16 = 0LL;
    Microsoft::WRL::ComPtr<MultitaskingViewDragVisual>::Attach((__int64 *)&v16, (__int64)v12);
    v13 = *a4;
    v14 = v16;
    v11 = MultitaskingViewDragVisual::RuntimeClassInitialize(v16, *a2, *a3, v13, a5, *a6);
    if ( v11 >= 0 )
    {
      if ( v14 )
      {
        (*(void (__fastcall **)(MultitaskingViewDragVisual *))(*(_QWORD *)v14 + 8LL))(v14);
      }
      *a1 = v14;
      v11 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v16);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
