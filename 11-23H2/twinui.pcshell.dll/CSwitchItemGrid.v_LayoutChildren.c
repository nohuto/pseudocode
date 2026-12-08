/*
 * XREFs of ?v_LayoutChildren@CSwitchItemGrid@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIScrollViewer@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIScrollViewer@@@WRL@Microsoft@@@Details@12@@Z
 *     ??0CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@AEBV?$ComPtr@UIDCompBatcher@@@WRL@Microsoft@@AEBU_GUID@@PEAUIDCompBatchAnimationCallback@@@Z
 *     ??0GridLayoutFactory@@QEAA@AEBUGridMetrics@@AEBUCSize@Geometry@@AEBUCRect@3@PEAUIObjectArray@@@Z
 *     ??1CDCompFactoryBatcher@DCompThumbnailHelpers@@QEAA@XZ
 *     ?_CalculateRowSize@GridLayoutFactory@@AEAA?AUCSize@Geometry@@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?LayoutItems@GridLayoutFactory@@QEAAJAEBUCSize@Geometry@@AEAVGridLayout@@@Z
 *     ?LayoutRows@GridLayout@@QEAAXAEBUCRect@Geometry@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=6
void __fastcall CSwitchItemGrid::v_LayoutChildren(CSwitchItemGrid *this)
{
  __int64 v2; // rcx
  LONG v3; // edx
  LONG v4; // ecx
  LONG v5; // eax
  int (__fastcall *v6)(CSwitchItemGrid *, struct IObjectArray **); // rbx
  const struct Geometry::CSize *v7; // rax
  int v8; // eax
  struct IObjectArray *v9; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v10; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+40h] [rbp-C0h] BYREF
  _EVENT_DATA_DESCRIPTOR v12; // [rsp+48h] [rbp-B8h] BYREF
  RECT v13; // [rsp+58h] [rbp-A8h] BYREF
  _DWORD v14[134]; // [rsp+70h] [rbp-90h] BYREF
  __int64 v15; // [rsp+288h] [rbp+188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  v2 = *((_QWORD *)this + 11);
  if ( v2 )
  {
    v3 = *((_DWORD *)this + 15);
    v13.left = *((_DWORD *)this + 14);
    v13.top = v3;
    v13.right = v13.left + 1;
    v13.bottom = v3 + 1;
    (*(void (__fastcall **)(__int64, RECT *, _QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, &v13, 0LL, 0LL);
  }
  if ( !*((_DWORD *)this + 232) )
  {
    v9 = (struct IObjectArray *)*((_QWORD *)this + 107);
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v9);
    DCompThumbnailHelpers::CDCompFactoryBatcher::CDCompFactoryBatcher(&v12, (__int64 *)&v9, (__int64)&GUID_NULL, 0LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v9);
    v4 = *((_DWORD *)this + 17) - *((_DWORD *)this + 15);
    v5 = *((_DWORD *)this + 16) - *((_DWORD *)this + 14);
    v13.left = 0;
    v13.top = 0;
    v13.right = v5;
    v13.bottom = v4;
    if ( v5 > 0 && v4 > 0 )
    {
      v9 = 0LL;
      v6 = *(int (__fastcall **)(CSwitchItemGrid *, struct IObjectArray **))(*(_QWORD *)this + 56LL);
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v9);
      if ( v6(this, &v9) >= 0 )
      {
        if ( *((_QWORD *)this + 103) )
        {
          goto LABEL_11;
        }
        GridLayoutFactory::GridLayoutFactory(
          (GridLayoutFactory *)v14,
          (CSwitchItemGrid *)((char *)this + 256),
          (CSwitchItemGrid *)((char *)this + 848),
          (const struct Geometry::CRect *)&v13,
          v9);
        v7 = (const struct Geometry::CSize *)GridLayoutFactory::_CalculateRowSize(v14, &v11);
        v8 = GridLayoutFactory::LayoutItems((GridLayoutFactory *)v14, v7, (CSwitchItemGrid *)((char *)this + 768));
        if ( v8 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            655LL,
            (__int64)"pcshell\\twinui\\multitaskingview\\lib\\grid.cpp",
            (const char *)(unsigned int)v8);
        }
        Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v15);
        if ( *((_QWORD *)this + 103) )
        {
LABEL_11:
          GridLayout::LayoutRows((CSwitchItemGrid *)((char *)this + 768), &v13);
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v9);
    }
    v10 = 0LL;
    if ( *((_QWORD *)this + 10) )
    {
      if ( (int)Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IScrollViewer>(
                  (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 10,
                  &v10) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 80LL))(v10);
      }
    }
    *((_BYTE *)this + 940) = 0;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v10);
    DCompThumbnailHelpers::CDCompFactoryBatcher::~CDCompFactoryBatcher((DCompThumbnailHelpers::CDCompFactoryBatcher *)&v12);
  }
}
