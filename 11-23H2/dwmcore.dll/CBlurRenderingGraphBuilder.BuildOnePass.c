/*
 * XREFs of ?BuildOnePass@CBlurRenderingGraphBuilder@@AEAAJW4D3D_FEATURE_LEVEL@@AEBV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@@Z
 * Callers:
 *     ?Build@CBlurRenderingGraphBuilder@@QEAAJW4D3D_FEATURE_LEVEL@@@Z
 * Callees:
 *     ??0?$extent_type@$0?0@details@gsl@@QEAA@_K@Z
 *     ??0CRenderingTechniqueFragment@@QEAA@PEAUIEffectInstance@Composition@UI@Windows@@PEAVCShaderCache@@IW4Enum@CompiledEffectSubgraphFlags@234@_N@Z
 *     ??1?$com_ptr_t@VCRadialGradientEffect@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1CRenderingTechniqueFragment@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?_Reset_move@?$_Func_class@JPEAVCGraphRenderingContext@CExternalEffectGraph@@@std@@IEAAX$$QEAV12@@Z
 *     ?_Tidy@?$_Func_class@JPEAVCGraphRenderingContext@CExternalEffectGraph@@@std@@IEAAXXZ
 *     ?AddIntermediateInput@CRenderingTechniqueFragment@@QEAAXI@Z
 *     ?Create@CCustomKernelEffect@@SAJW4D3DShaderProfileVersion@@W4Enum@ExtendMode@@AEBV?$span@$$CBUKernelTap@@$0?0@gsl@@PEAPEAV1@@Z
 *     ?CreateTechniqueForFragment@CBrushRenderingGraphBuilder@@IEAAJ$$QEAV?$unique_ptr@VCRenderingTechniqueFragment@@U?$default_delete@VCRenderingTechniqueFragment@@@std@@@std@@PEAI@Z
 *     ?GetShaderCache@CCustomKernelEffect@@QEBAPEAVCShaderCache@@XZ
 *     ?InternalRelease@?$CMILRefCountBaseT@UIEffectInstance@Composition@UI@Windows@@@@IEAAKXZ
 *     ?reserve_region@?$vector_facade@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@V?$buffer_impl@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?terminate@details@gsl@@YAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall CBlurRenderingGraphBuilder::BuildOnePass(__int64 *a1, int a2, _QWORD *a3, char a4)
{
  __int64 v4; // r13
  char v5; // di
  unsigned __int64 v6; // rsi
  unsigned int v7; // r14d
  unsigned int v8; // eax
  int v9; // r15d
  float v10; // xmm0_4
  __int64 *v11; // rbx
  __int64 v12; // rdx
  __int64 (__fastcall **v13)(); // rax
  __int64 v14; // rax
  __int64 v15; // rdx
  int v16; // ecx
  int v17; // r12d
  __int64 v18; // rax
  unsigned int v19; // edx
  __int64 v20; // rbx
  unsigned int v21; // eax
  __int64 v22; // rdx
  gsl::details *v23; // rcx
  int v24; // eax
  unsigned int v25; // ebx
  CCustomKernelEffect *v26; // rax
  CCustomKernelEffect *v27; // rbx
  __int64 v28; // rdi
  struct CShaderCache *ShaderCache; // rax
  int v30; // eax
  unsigned int v31; // r15d
  CCustomKernelEffect *v32; // rdi
  __int64 v33; // rdx
  __int64 v34; // rax
  __int64 v35; // rdx
  CCustomKernelEffect *v37; // rdi
  char v38; // [rsp+38h] [rbp-59h]
  CCustomKernelEffect *v39; // [rsp+40h] [rbp-51h] BYREF
  unsigned int v40; // [rsp+48h] [rbp-49h]
  int v41; // [rsp+4Ch] [rbp-45h]
  int v42; // [rsp+50h] [rbp-41h] BYREF
  _QWORD *v43; // [rsp+58h] [rbp-39h]
  __int64 *v44; // [rsp+60h] [rbp-31h]
  __int64 v45[2]; // [rsp+68h] [rbp-29h] BYREF
  __int64 (__fastcall **v46)(); // [rsp+78h] [rbp-19h] BYREF
  CCustomKernelEffect *v47; // [rsp+80h] [rbp-11h]
  __int64 (__fastcall ***v48)(); // [rsp+B0h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+5Fh]

  v4 = *a1;
  v43 = a3;
  v44 = a1;
  if ( a2 < 40960 )
  {
    v5 = a2 >= 37632;
  }
  else
  {
    v5 = 2;
  }
  v6 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a3[1] - *a3) >> 2);
  v38 = v5;
  if ( (unsigned __int8)v5 < 2u )
  {
    v7 = (0x400000009LL - (unsigned __int64)(1431655766 * (unsigned int)((__int64)(a3[1] - *a3) >> 2))) >> 32;
  }
  else
  {
    v7 = 128;
  }
  v8 = v7 + v6 - 1;
  if ( v8 < (unsigned int)v6 )
  {
    v25 = -2147024362;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      302LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
      (const char *)0x80070216LL);
    return v25;
  }
  else
  {
    v40 = v8 / v7;
    v9 = v8 / v7;
    if ( a4 )
    {
      v10 = *(float *)(v4 + 1580);
    }
    else
    {
      v10 = *(float *)(v4 + 1576);
    }
    v11 = (__int64 *)(v4 + 512);
    v12 = (__int64)(*(_QWORD *)(v4 + 520) - *(_QWORD *)(v4 + 512)) >> 6;
    if ( v10 <= *((float *)&unk_18033C480 + 5 * *(int *)(v4 + 1584)) )
    {
      v13 = off_1802D4A50;
    }
    else
    {
      v13 = off_1802CE460;
      LOBYTE(v47) = a4;
    }
    v46 = v13;
    v48 = &v46;
    v14 = detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::reserve_region(
            (__int64 *)(v4 + 512),
            v12);
    *(_QWORD *)(v14 + 56) = 0LL;
    std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Reset_move(v14, (__int64)&v46);
    std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Tidy((__int64)&v46, v15);
    v16 = *(_DWORD *)(v4 + 168);
    v17 = 0;
    v41 = v16;
    if ( v9 )
    {
      while ( 1 )
      {
        v18 = v17 * v7;
        v19 = v6 - v18;
        v20 = *v43 + 12 * v18;
        v21 = v7;
        if ( v7 >= v19 )
        {
          v21 = v19;
        }
        gsl::details::extent_type<-1>::extent_type<-1>((gsl::details *)v45, v21);
        v45[1] = v20;
        if ( v45[0] == -1 || !v20 && v45[0] )
        {
          gsl::details::terminate(v23);
          JUMPOUT(0x1800BD393LL);
        }
        v39 = 0LL;
        v24 = CCustomKernelEffect::Create(v5, v22, v45, (__int64 *)&v39);
        v25 = v24;
        if ( v24 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            352LL,
            (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
            (const char *)(unsigned int)v24);
          wil::com_ptr_t<CRadialGradientEffect,wil::err_returncode_policy>::~com_ptr_t<CRadialGradientEffect,wil::err_returncode_policy>((volatile signed __int32 **)&v39);
          return v25;
        }
        v26 = (CCustomKernelEffect *)operator new(0x80uLL);
        v27 = v39;
        v28 = (__int64)v26;
        if ( v26 )
        {
          ShaderCache = CCustomKernelEffect::GetShaderCache(v39);
          v26 = (CCustomKernelEffect *)CRenderingTechniqueFragment::CRenderingTechniqueFragment(
                                         v28,
                                         (__int64)v27,
                                         (__int64)ShaderCache,
                                         0,
                                         0,
                                         0);
        }
        v39 = v26;
        CRenderingTechniqueFragment::AddIntermediateInput(v26, -1);
        v30 = CBrushRenderingGraphBuilder::CreateTechniqueForFragment(v44, (__int64 *)&v39, &v42);
        v31 = v30;
        if ( v30 < 0 )
        {
          break;
        }
        v32 = v39;
        if ( v39 )
        {
          CRenderingTechniqueFragment::~CRenderingTechniqueFragment(v39);
          operator delete(v32);
        }
        if ( v27 )
        {
          CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance>::InternalRelease((volatile signed __int32 *)v27);
        }
        if ( ++v17 >= v40 )
        {
          v16 = v41;
          v11 = (__int64 *)(v4 + 512);
          goto LABEL_25;
        }
        v5 = v38;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        366LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
        (const char *)(unsigned int)v30);
      v37 = v39;
      if ( v39 )
      {
        CRenderingTechniqueFragment::~CRenderingTechniqueFragment(v39);
        operator delete(v37);
      }
      if ( v27 )
      {
        CMILRefCountBaseT<Windows::UI::Composition::IEffectInstance>::InternalRelease((volatile signed __int32 *)v27);
      }
      return v31;
    }
    else
    {
LABEL_25:
      v33 = v11[1] - *v11;
      HIDWORD(v39) = *(_DWORD *)(v4 + 168) - v16;
      v46 = off_1802CE490;
      LODWORD(v39) = v16;
      v47 = v39;
      v48 = &v46;
      v34 = detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::reserve_region(
              v11,
              v33 >> 6);
      *(_QWORD *)(v34 + 56) = 0LL;
      std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Reset_move(v34, (__int64)&v46);
      std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Tidy((__int64)&v46, v35);
      return 0LL;
    }
  }
}
