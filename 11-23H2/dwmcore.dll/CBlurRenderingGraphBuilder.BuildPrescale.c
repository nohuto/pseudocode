/*
 * XREFs of ?BuildPrescale@CBlurRenderingGraphBuilder@@AEAAJXZ
 * Callers:
 *     ?Build@CBlurRenderingGraphBuilder@@QEAAJW4D3D_FEATURE_LEVEL@@@Z
 * Callees:
 *     ??0CRenderingTechniqueFragment@@QEAA@PEAUIEffectInstance@Composition@UI@Windows@@PEAVCShaderCache@@IW4Enum@CompiledEffectSubgraphFlags@234@_N@Z
 *     ??1?$com_ptr_t@VCRadialGradientEffect@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@QEAA@XZ
 *     ??1CRenderingTechniqueFragment@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Reset_move@?$_Func_class@JPEAVCGraphRenderingContext@CExternalEffectGraph@@@std@@IEAAX$$QEAV12@@Z
 *     ?_Tidy@?$_Func_class@JPEAVCGraphRenderingContext@CExternalEffectGraph@@@std@@IEAAXXZ
 *     ?AddIntermediateInput@CRenderingTechniqueFragment@@QEAAXI@Z
 *     ?AddReference@CMILRefCountImpl@@IEAAKXZ
 *     ?Alloc@DefaultHeap@@SAPEAX_K@Z
 *     ?CreateTechniqueForFragment@CBrushRenderingGraphBuilder@@IEAAJ$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAI@Z
 *     ?GetShaderCache@CPassthroughEffect@@QEBAPEAVCShaderCache@@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIEffectInstance@Composition@UI@Windows@@@@IEAAKXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?reserve_region@?$vector_facade@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@V?$buffer_impl@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBlurRenderingGraphBuilder::BuildPrescale(CBlurRenderingGraphBuilder *this)
{
  volatile signed __int32 *v2; // rax
  __int64 v3; // rcx
  volatile signed __int32 *v4; // rbx
  CRenderingTechniqueFragment *v5; // rax
  CPassthroughEffect *v6; // rcx
  __int64 v7; // rdi
  struct CShaderCache *ShaderCache; // rax
  int v9; // eax
  unsigned int v10; // edi
  __int64 v11; // rcx
  __int64 v12; // rdx
  bool v13; // zf
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  CRenderingTechniqueFragment *v17; // rdi
  int v19; // [rsp+38h] [rbp-19h] BYREF
  CRenderingTechniqueFragment *v20; // [rsp+40h] [rbp-11h] BYREF
  __int128 v21; // [rsp+48h] [rbp-9h] BYREF
  __int64 (__fastcall **v22)(); // [rsp+58h] [rbp+7h] BYREF
  __int128 v23; // [rsp+60h] [rbp+Fh]
  __int64 (__fastcall ***v24)(); // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  *(_QWORD *)&v21 = 0LL;
  v2 = (volatile signed __int32 *)DefaultHeap::Alloc(0x18uLL);
  v4 = v2;
  if ( !v2 )
  {
    v10 = -2147024882;
    MilInstrumentationCheckHR_MaybeFailFast(v3, 0LL, 0, 0x8007000E, 0x11u, 0LL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      237LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_12;
  }
  *((_DWORD *)v2 + 3) = 0;
  *((_DWORD *)v2 + 2) = 0;
  *(_QWORD *)v2 = &CPassthroughEffect::`vftable'{for `CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance>'};
  *((_QWORD *)v2 + 2) = &CPassthroughEffect::`vftable'{for `Windows::UI::Composition::ICompiledEffect'};
  CMILRefCountImpl::AddReference((CMILRefCountImpl *)(v2 + 2));
  *(_QWORD *)&v21 = v4;
  v5 = (CRenderingTechniqueFragment *)operator new(0x80uLL);
  v7 = (__int64)v5;
  if ( v5 )
  {
    ShaderCache = CPassthroughEffect::GetShaderCache(v6);
    v5 = (CRenderingTechniqueFragment *)CRenderingTechniqueFragment::CRenderingTechniqueFragment(
                                          v7,
                                          (__int64)v4,
                                          (__int64)ShaderCache,
                                          0,
                                          0,
                                          0);
  }
  v20 = v5;
  CRenderingTechniqueFragment::AddIntermediateInput(v5, -1);
  v9 = CBrushRenderingGraphBuilder::CreateTechniqueForFragment((__int64 *)this, (__int64 *)&v20, &v19);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      251LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
      (const char *)(unsigned int)v9);
    std::unique_ptr<CRenderingTechniqueFragment>::~unique_ptr<CRenderingTechniqueFragment>(&v20);
LABEL_12:
    wil::com_ptr_t<CRadialGradientEffect,wil::err_returncode_policy>::~com_ptr_t<CRadialGradientEffect,wil::err_returncode_policy>((volatile signed __int32 **)&v21);
    return v10;
  }
  v11 = *(_QWORD *)this;
  *(_QWORD *)&v21 = *(_QWORD *)this + 1588LL;
  v12 = *(_QWORD *)(v11 + 520);
  v13 = dword_18033C488[5 * *(int *)(v11 + 1584)] == 3;
  v11 += 512LL;
  v14 = (v12 - *(_QWORD *)v11) >> 6;
  BYTE8(v21) = v13 + 1;
  HIDWORD(v21) = v19;
  v22 = off_1802CE4C8;
  v24 = &v22;
  v23 = v21;
  v15 = detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::reserve_region(
          (__int64 *)v11,
          v14);
  *(_QWORD *)(v15 + 56) = 0LL;
  std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Reset_move(v15, (__int64)&v22);
  std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Tidy((__int64)&v22, v16);
  v17 = v20;
  if ( v20 )
  {
    CRenderingTechniqueFragment::~CRenderingTechniqueFragment(v20);
    operator delete(v17);
  }
  if ( v4 )
  {
    CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance>::InternalRelease(v4);
  }
  return 0LL;
}
