/*
 * XREFs of ?reserve_region@?$vector_facade@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@V?$buffer_impl@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@$0BA@$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAPEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@_K0@Z
 * Callers:
 *     ?Build@CBlurRenderingGraphBuilder@@QEAAJW4D3D_FEATURE_LEVEL@@@Z
 *     ?BuildOnePass@CBlurRenderingGraphBuilder@@AEAAJW4D3D_FEATURE_LEVEL@@AEBV?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@W4SeparableKernelPass@@@Z
 *     ?BuildPrescale@CBlurRenderingGraphBuilder@@AEAAJXZ
 * Callees:
 *     ??$destruct_range@V?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@detail@@YAXPEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@0@Z
 *     ??$move_backward@V?$move_iterator@PEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@std@@V?$checked_array_iterator@PEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@stdext@@V?$move_iterator@PEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@0@0V12@@Z
 *     ??$uninitialized_move@V?$move_iterator@PEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@std@@V?$checked_array_iterator@PEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@stdext@@@std@@YA?AV?$checked_array_iterator@PEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@stdext@@V?$move_iterator@PEAV?$function@$$A6AJPEAVCGraphRenderingContext@CExternalEffectGraph@@@Z@std@@@0@0V12@@Z
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX@Z
 *     ?_Reset_move@?$_Func_class@JPEAVCGraphRenderingContext@CExternalEffectGraph@@@std@@IEAAX$$QEAV12@@Z
 *     ?expand@liberal_expansion_policy@detail@@QEAA_K_K0@Z
 */

__int64 __fastcall detail::vector_facade<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,detail::buffer_impl<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>,16,1,detail::liberal_expansion_policy>>::reserve_region(
        __int64 *a1,
        __int64 a2)
{
  unsigned __int64 v2; // rsi
  __int64 v3; // r13
  __int64 v5; // rdx
  __int64 v6; // rbp
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r15
  __int64 v10; // rax
  __int64 v11; // rdi
  unsigned __int64 v12; // rdx
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdi
  LPVOID v17; // rbx
  void *v18; // rcx
  bool v19; // zf
  __int64 v20; // [rsp+20h] [rbp-78h] BYREF
  _BYTE v21[88]; // [rsp+40h] [rbp-58h] BYREF
  unsigned __int64 v23; // [rsp+B0h] [rbp+18h]

  v2 = a1[1];
  v3 = a2;
  v5 = a1[2];
  if ( !((__int64)(v5 - v2) >> 6) )
  {
    v14 = (__int64)(v2 - *a1) >> 6;
    v15 = v14 + 1;
    if ( v14 + 1 < v14 )
    {
      std::_Xoverflow_error((__int64)"overflow");
      __debugbreak();
    }
    v16 = detail::liberal_expansion_policy::expand((detail::liberal_expansion_policy *)a1, (v5 - *a1) >> 6, v15);
    v17 = operator new(saturated_mul(v16, 0x40uLL));
    std::uninitialized_move<std::move_iterator<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)> *>,stdext::checked_array_iterator<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)> *>>(
      (__int64)v21,
      *a1,
      a1[1],
      &v20,
      (__int64)v17,
      v14,
      0LL);
    detail::destruct_range<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>>(*a1, a1[1]);
    v18 = (void *)*a1;
    v19 = *a1 == (_QWORD)(a1 + 3);
    *a1 = (__int64)v17;
    if ( v19 )
    {
      v18 = 0LL;
    }
    operator delete(v18);
    v2 = *a1 + (v14 << 6);
    a1[2] = *a1 + (v16 << 6);
    a1[1] = v2;
  }
  v6 = *a1;
  v7 = (__int64)(v2 - *a1) >> 6;
  v8 = v7 - v3;
  v9 = *a1 + (v7 << 6);
  if ( !v9 )
  {
    goto LABEL_22;
  }
  v10 = v7 - v3;
  if ( v8 > 1 )
  {
    v10 = 1LL;
  }
  v23 = v2 - (v10 << 6);
  if ( v2 != v23 )
  {
    *(_QWORD *)(v9 + 56) = 0LL;
    std::_Func_class<long,CExternalEffectGraph::CGraphRenderingContext *>::_Reset_move(v9, v2 - 64);
    if ( v2 - 64 != v23 )
    {
      goto LABEL_22;
    }
    v3 = a2;
  }
  if ( v8 <= 1 )
  {
    v11 = v3 << 6;
    goto LABEL_8;
  }
  if ( v7 && (!v6 || v7 < 0) )
  {
LABEL_22:
    _invalid_parameter_noinfo_noreturn();
  }
  v11 = v3 << 6;
  std::move_backward<std::move_iterator<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)> *>,stdext::checked_array_iterator<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)> *>>(
    (__int64)v21,
    (v3 << 6) + v6,
    (v7 << 6) + v6 - 64,
    &v20,
    v6,
    v7,
    v7);
LABEL_8:
  v12 = v6 + ((v3 + 1) << 6);
  if ( v9 < v12 )
  {
    v12 = v9;
  }
  detail::destruct_range<std::function<long (CExternalEffectGraph::CGraphRenderingContext *)>>(v11 + v6, v12);
  a1[1] += 64LL;
  return v11 + v6;
}
