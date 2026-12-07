/*
 * XREFs of ?RemoveChild@CMultitaskingViewElementBase@@UEAAJPEAUIMultitaskingViewElement@@_N@Z
 * Callers:
 *     ?RemoveChild@CMultitaskingViewFrameElement@@UEAAJPEAUIMultitaskingViewElement@@_N@Z
 *     ?RemoveChild@CSwitchItemGrid@@UEAAJPEAUIMultitaskingViewElement@@_N@Z
 * Callees:
 *     ??$FindEx@VElementCompare@ElementHelpers@@@?$CTSimpleFixedArray@V?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@VElementCompare@ElementHelpers@@@@QEBAJAEBVElementCompare@ElementHelpers@@AEBV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEA_K_K@Z
 *     ?_GetFocusForRemovedChild@CMultitaskingViewElementBase@@IEAA?AV?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@PEAUIMultitaskingViewElement@@@Z
 *     ?_LayoutChildren@CMultitaskingViewElementBase@@IEAAXW4DCompThumbnailAnimation@@PEAUIUIAnimationStoryboardEventHandler2@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_PointerMove@CMultitaskingViewElementBase@@IEAAXAEBVMultitaskingViewPointerInputArgs@@@Z
 *     ?_ResetCapture@CMultitaskingViewElementBase@@IEAAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIWICBitmapDecoder@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z
 *     ?RemoveAt@?$CTSimpleArray@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@@@VComPtrCompareHelper@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CMultitaskingViewElementBase::RemoveChild(struct IUnknown **this, struct IUnknown *a2, char a3)
{
  struct IMultitaskingViewElement *v6; // r8
  __int64 v7; // rdx
  int v8; // ebx
  struct IMultitaskingViewElement *v9; // r8
  IUnknownVtbl *lpVtbl; // rbx
  int v11; // eax
  wil::details::in1diag3 *v12; // rcx
  __int64 v13; // rdx
  ULONG (__cdecl *Release)(IUnknown *); // rbx
  HRESULT v15; // eax
  wil::details::in1diag3 *v16; // rcx
  __int64 v17; // rdx
  UINT Dim; // eax
  struct IUnknown *v20; // [rsp+30h] [rbp-10h] BYREF
  void *ppvData; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  unsigned __int64 v23; // [rsp+70h] [rbp+30h] BYREF
  IRawElementProviderSimple *pProvider; // [rsp+78h] [rbp+38h] BYREF
  SAFEARRAY *psa; // [rsp+88h] [rbp+48h] BYREF

  v20 = a2;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v20);
  if ( ElementHelpers::IsSameElement(a2, this[21], v6) )
  {
    CMultitaskingViewElementBase::_GetFocusForRemovedChild((__int64)this, (__int64 *)&v23, (__int64)a2);
    ((void (__fastcall *)(struct IUnknown **, unsigned __int64))(*this)[36].lpVtbl)(this, v23);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v23);
  }
  v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IMultitaskingViewElement>,ElementHelpers::ElementCompare>::FindEx<ElementHelpers::ElementCompare>(
         this + 2,
         v7,
         &v20,
         &v23);
  if ( v8 >= 0 )
  {
    v8 = CTSimpleArray<Microsoft::WRL::ComPtr<WeakReference::IWeakReference>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<WeakReference::IWeakReference>>,ComPtrCompareHelper,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<WeakReference::IWeakReference>>>::RemoveAt(
           this + 2,
           v23);
  }
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      90LL,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_32;
  }
  if ( ElementHelpers::IsSameElement(a2, this[16], v9) )
  {
    CMultitaskingViewElementBase::_ResetCapture((CMultitaskingViewElementBase *)this);
  }
  if ( UiaClientsAreListening()
    && ((unsigned __int8 (__fastcall *)(struct IUnknown **))(*this)[21].lpVtbl)(this)
    && ((unsigned __int8 (__fastcall *)(struct IUnknown *))a2->lpVtbl[7].QueryInterface)(a2)
    && ((__int64 (__fastcall *)(struct IUnknown **))(*this)[41].lpVtbl)(this) )
  {
    pProvider = 0LL;
    v23 = 0LL;
    lpVtbl = (*this)[47].lpVtbl;
    Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&pProvider);
    v11 = ((__int64 (__fastcall *)(struct IUnknown **, GUID *, IRawElementProviderSimple **))lpVtbl)(
            this,
            &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
            &pProvider);
    v12 = retaddr;
    if ( v11 < 0 )
    {
      v13 = 111LL;
LABEL_15:
      wil::details::in1diag3::_Log_Hr(
        v12,
        v13,
        (__int64)"pcshell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
        (const char *)(unsigned int)v11);
LABEL_26:
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v23);
      Microsoft::WRL::ComPtr<IWICBitmapDecoder>::InternalRelease((__int64 *)&pProvider);
      goto LABEL_27;
    }
    Release = a2->lpVtbl[15].Release;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v23);
    v11 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, unsigned __int64 *))Release)(
            a2,
            &GUID_f7063da8_8359_439c_9297_bbc5299a7d87,
            &v23);
    v12 = retaddr;
    if ( v11 < 0 )
    {
      v13 = 112LL;
      goto LABEL_15;
    }
    v11 = (*(__int64 (__fastcall **)(unsigned __int64, SAFEARRAY **))(*(_QWORD *)v23 + 32LL))(v23, &psa);
    v12 = retaddr;
    if ( v11 < 0 )
    {
      v13 = 113LL;
      goto LABEL_15;
    }
    v15 = SafeArrayAccessData(psa, &ppvData);
    v16 = retaddr;
    if ( v15 >= 0 )
    {
      Dim = SafeArrayGetDim(psa);
      v15 = UiaRaiseStructureChangedEvent(pProvider, StructureChangeType_ChildRemoved, (int *)ppvData, Dim);
      v16 = retaddr;
      if ( v15 >= 0 )
      {
LABEL_25:
        SafeArrayDestroy(psa);
        goto LABEL_26;
      }
      v17 = 122LL;
    }
    else
    {
      v17 = 116LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v16,
      v17,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\baseelement.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_25;
  }
LABEL_27:
  ((void (__fastcall *)(struct IUnknown *, _QWORD))a2->lpVtbl[1].AddRef)(a2, 0LL);
  if ( a3 )
  {
    CMultitaskingViewElementBase::_LayoutChildren((struct tagPOINT *)this, 0, 0LL);
  }
  if ( *((_DWORD *)this + 24) == 1 )
  {
    CMultitaskingViewElementBase::_PointerMove((CMultitaskingViewElementBase *)this, (struct tagPOINT *)this + 18);
  }
  ((void (__fastcall *)(struct IUnknown **))(*this)[52].lpVtbl)(this);
  v8 = 0;
LABEL_32:
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&v20);
  return (unsigned int)v8;
}
