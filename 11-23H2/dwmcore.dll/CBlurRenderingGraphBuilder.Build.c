/*
 * XREFs of ?Build@CBlurRenderingGraphBuilder@@QEAAJW4D3D_FEATURE_LEVEL@@@Z
 * Callers:
 *     ?Create@CBlurRenderingGraph@@SAJAEBVCResourceTag@@W4D3D_FEATURE_LEVEL@@AEBUD2D_VECTOR_2F@@W4D2D1_GAUSSIANBLUR_OPTIMIZATION@@PEAPEAV1@@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@QEAA@XZ
 *     ?_Reset_move@?$_Func_class@JPEAVCGraphRenderingContext@CExternalEffectGraph@@@std@@IEAAX$$QEAV12@@Z
 *     ?_Tidy@?$_Func_class@JPEAVCGraphRenderingContext@CExternalEffectGraph@@@std@@IEAAXXZ
 *     ?BuildOnePass@CBlurRenderingGraphBuilder@@AEAAJW4D3D_FEATURE_LEVEL@@AEBV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@@Z
 *     ?BuildPrescale@CBlurRenderingGraphBuilder@@AEAAJXZ
 *     ?CreateShaderBodies@CBrushRenderingGraphBuilder@@IEAAJXZ
 *     ?GenerateTaps@CGaussianKernel@@SAXAEAV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@MM@Z
 *     ?reserve_region@?$vector_facade@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@V?$buffer_impl@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@_K0@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall CBlurRenderingGraphBuilder::Build(CBlurRenderingGraphBuilder *this, int a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rdx
  float v12; // xmm2_4
  _DWORD *i; // rcx
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rdx
  int ShaderBodies; // eax
  float v20; // xmm3_4
  __int128 v21; // [rsp+20h] [rbp-39h] BYREF
  __int64 v22; // [rsp+30h] [rbp-29h]
  _QWORD v23[7]; // [rsp+40h] [rbp-19h] BYREF
  _QWORD *v24; // [rsp+78h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v4 = CBlurRenderingGraphBuilder::BuildPrescale(this);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      189LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  v6 = *(_QWORD *)this;
  v22 = 0LL;
  v21 = 0LL;
  v7 = *(int *)(v6 + 1584);
  v8 = 5 * v7;
  CGaussianKernel::GenerateTaps((__int64 *)&v21, 0, *(float *)(v6 + 1576), flt_18033C484[5 * v7]);
  CBlurRenderingGraphBuilder::BuildOnePass((__int64 *)this, a2, &v21, 0);
  v9 = *(_QWORD *)(v6 + 520) - *(_QWORD *)(v6 + 512);
  v23[0] = off_1802CE1C0;
  v24 = v23;
  v10 = detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::reserve_region(
          (__int64 *)(v6 + 512),
          v9 >> 6);
  *(_QWORD *)(v10 + 56) = 0LL;
  std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Reset_move(v10, (__int64)v23);
  std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Tidy((__int64)v23, v11);
  v12 = *(float *)(v6 + 1580);
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(*(float *)(v6 + 1576) - v12) & _xmm) > 0.0000011920929 )
  {
    v20 = flt_18033C484[v8];
    *((_QWORD *)&v21 + 1) = v21;
    CGaussianKernel::GenerateTaps((__int64 *)&v21, 1, v12, v20);
  }
  else
  {
    for ( i = (_DWORD *)v21; i != *((_DWORD **)&v21 + 1); i += 3 )
    {
      v14 = i[1];
      i[1] = *i;
      *i = v14;
    }
  }
  CBlurRenderingGraphBuilder::BuildOnePass((__int64 *)this, a2, &v21, 1);
  v15 = *(_QWORD *)(v6 + 520) - *(_QWORD *)(v6 + 512);
  v23[0] = off_1802CE1F0;
  v24 = v23;
  v16 = detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::reserve_region(
          (__int64 *)(v6 + 512),
          v15 >> 6);
  *(_QWORD *)(v16 + 56) = 0LL;
  std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Reset_move(v16, (__int64)v23);
  std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Tidy((__int64)v23, v17);
  ShaderBodies = CBrushRenderingGraphBuilder::CreateShaderBodies(this);
  v5 = ShaderBodies;
  if ( ShaderBodies < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      226LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
      (const char *)(unsigned int)ShaderBodies);
    std::vector<KernelTap>::~vector<KernelTap>((__int64)&v21);
    return v5;
  }
  if ( (_QWORD)v21 )
  {
    std::_Deallocate<16,0>((void *)v21, 4 * ((v22 - (__int64)v21) >> 2));
  }
  return 0LL;
}
