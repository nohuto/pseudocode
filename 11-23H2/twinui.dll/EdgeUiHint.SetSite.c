/*
 * XREFs of ?SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EdgeUiHint::SetSite(EdgeUiHint *this, struct IUnknown *a2, __int64 a3, int *a4)
{
  __int64 *v6; // rsi
  char v7; // al
  __int64 v9; // rdx
  __int64 v10; // rcx
  int v11; // eax
  unsigned int v12; // ebp
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v6 = (__int64 *)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) && a2 )
  {
    v7 = 1;
    goto LABEL_4;
  }
  v7 = 0;
  if ( a2 || !*v6 )
  {
LABEL_4:
    if ( !v7 )
    {
      return 0LL;
    }
LABEL_5:
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v6, (__int64)a2);
    return 0LL;
  }
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    `wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    a3,
    a4);
  v10 = *((_QWORD *)this + 10);
  if ( !v10 )
  {
    if ( *((_QWORD *)this + 6) )
    {
      EdgeUiHint::DestroyHint(this, 1);
    }
    goto LABEL_5;
  }
  LOBYTE(v9) = 1;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 40LL))(v10, v9);
  v12 = v11;
  if ( v11 >= 0 )
  {
    v14 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(
                (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v6,
                &v14) >= 0 )
    {
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v14 + 32LL))(
        v14,
        ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    112LL,
    (__int64)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
    (const char *)(unsigned int)v11);
  return v12;
}
