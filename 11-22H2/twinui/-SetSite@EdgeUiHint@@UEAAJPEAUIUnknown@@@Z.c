/*
 * XREFs of ?SetSite@EdgeUiHint@@UEAAJPEAUIUnknown@@@Z @ 0x1800369E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?DestroyHint@EdgeUiHint@@AEAAX_N@Z @ 0x180036974 (-DestroyHint@EdgeUiHint@@AEAAX_N@Z.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180036CD0 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180052C6C (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIEdgeUiInputHintHost@@@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIEdgeUiInputHintHost@@@WRL@Microsoft@@@Details@12@@Z @ 0x18021E76C (--$As@UIEdgeUiInputHintHost@@@-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall EdgeUiHint::SetSite(EdgeUiHint *this, struct IUnknown *a2)
{
  struct IUnknown *v2; // rdi
  _QWORD *v4; // rsi
  char v5; // al
  __int64 v7; // rdx
  __int64 v8; // rcx
  int v9; // eax
  unsigned int v10; // ebp
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = a2;
  v4 = (_QWORD *)((char *)this + 16);
  if ( !*((_QWORD *)this + 2) && a2 )
  {
    v5 = 1;
    goto LABEL_4;
  }
  v5 = 0;
  if ( a2 || !*v4 )
  {
LABEL_4:
    if ( !v5 )
      return 0LL;
LABEL_5:
    Microsoft::WRL::ComPtr<IUnknown>::operator=(v4, v2);
    return 0LL;
  }
  LOBYTE(a2) = 1;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    &`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    a2);
  v8 = *((_QWORD *)this + 10);
  if ( !v8 )
  {
    if ( *((_QWORD *)this + 6) )
      EdgeUiHint::DestroyHint(this, 1);
    goto LABEL_5;
  }
  LOBYTE(v7) = 1;
  v9 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 40LL))(v8, v7);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v13 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IUnknown>::As<IEdgeUiInputHintHost>(v4, &v13) >= 0 )
      (*(void (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v13 + 32LL))(
        v13,
        ((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    goto LABEL_5;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x70,
    (unsigned int)"shell\\twinui\\edgeui\\lib\\edgeuihint.cpp",
    (const char *)(unsigned int)v9,
    v11);
  return v10;
}
