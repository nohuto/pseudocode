/*
 * XREFs of ??1EdgeUiHint@@EEAA@XZ
 * Callers:
 *     ??_GEdgeUiHint@@EEAAPEAXI@Z
 * Callees:
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$com_ptr_t@UITouchEdgeGesture@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall EdgeUiHint::~EdgeUiHint(EdgeUiHint *this, __int64 a2, __int64 a3, int *a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 *v7; // rdi
  void *v8; // rcx
  int v9; // eax
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &EdgeUiHint::`vftable'{for `Microsoft::WRL::Details::Selector<CWRLObjectWithSite,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiHint>>'};
  *((_QWORD *)this + 3) = &EdgeUiHint::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IEdgeUiHint>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithSite>,IEdgeUiHint>>'};
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v6 = *((_QWORD *)this + 10);
  if ( v6 )
  {
    LOBYTE(v5) = 1;
    v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 40LL))(v6, v5);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_FailFast_Hr(
        retaddr,
        87LL,
        (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
        (const char *)(unsigned int)v9,
        v10);
    }
    v12 = 0LL;
    v7 = (__int64 *)((char *)this + 16);
    if ( *((_QWORD *)this + 2)
      && (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 2,
                &v12) >= 0 )
    {
      (*(void (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 32LL))(v12, (char *)this + 24);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  else
  {
    EdgeUiHint::DestroyHint(this, 1);
    v7 = (__int64 *)((char *)this + 16);
  }
  wil::com_ptr_t<ITouchEdgeGesture,wil::err_returncode_policy>::~com_ptr_t<ITouchEdgeGesture,wil::err_returncode_policy>((__int64 *)this + 10);
  v8 = (void *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v8 )
  {
    DeleteObject(v8);
  }
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(v7);
}
