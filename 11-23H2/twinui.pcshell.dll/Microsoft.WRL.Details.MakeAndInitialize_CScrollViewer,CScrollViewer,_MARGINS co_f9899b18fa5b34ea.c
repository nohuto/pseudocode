/*
 * XREFs of ??$MakeAndInitialize@VCScrollViewer@@V1@AEBU_MARGINS@@AEANAEAIAEAW4ScrollViewerFlags@@AEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Details@WRL@Microsoft@@YAJPEAPEAVCScrollViewer@@AEBU_MARGINS@@AEANAEAIAEAW4ScrollViewerFlags@@AEAPEAUIMultitaskingViewElement@@AEAPEAUISwitchThumbnailFactory@@@Z
 * Callers:
 *     ?CScrollViewer_CreateInstance@@YAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CScrollViewer@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?Attach@?$ComPtr@VCScrollViewer@@@WRL@Microsoft@@QEAAXPEAVCScrollViewer@@@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?RuntimeClassInitialize@CScrollViewer@@QEAAJAEBU_MARGINS@@NIW4ScrollViewerFlags@@PEAUIMultitaskingViewElement@@PEAUISwitchThumbnailFactory@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CScrollViewer,CScrollViewer,_MARGINS const &,double &,unsigned int &,enum ScrollViewerFlags &,IMultitaskingViewElement * &,ISwitchThumbnailFactory * &>(
        __int64 *a1,
        _OWORD *a2,
        double *a3,
        int *a4,
        int *a5,
        __int64 (__fastcall ****a6)(_QWORD, GUID *, __int64),
        __int64 *a7)
{
  CScrollViewer *v11; // rax
  int v12; // esi
  CScrollViewer *v13; // rax
  int v14; // r9d
  __int64 v15; // rbx
  __int64 v17; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = (CScrollViewer *)operator new(296LL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v11 )
  {
    v13 = CScrollViewer::CScrollViewer(v11);
    v17 = 0LL;
    Microsoft::WRL::ComPtr<CScrollViewer>::Attach(&v17, (__int64)v13);
    v14 = *a4;
    v15 = v17;
    v12 = CScrollViewer::RuntimeClassInitialize(v17, a2, *a3, v14, *a5, *a6, *a7);
    if ( v12 >= 0 )
    {
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
      }
      *a1 = v15;
      v12 = 0;
    }
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v17);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v12;
}
