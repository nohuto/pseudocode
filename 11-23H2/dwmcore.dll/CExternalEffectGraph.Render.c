/*
 * XREFs of ?Render@CExternalEffectGraph@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@PEAU3@@Z
 * Callers:
 *     ?ExecuteBlur@CRenderingTechnique@@QEAAJPEAVCDrawingContext@@AEBUEffectInput@@AEBUD2D_VECTOR_2F@@PEAU3@@Z
 *     ?GenerateBlurIntermediate@ShadowIntermediates@CDropShadow@@AEAAJPEAVCDrawingContext@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEAVIBitmapRealization@@M@Z
 * Callees:
 *     ??$emplace_back@UEffectInput@@@?$vector_facade@UEffectInput@@V?$buffer_impl@UEffectInput@@$03$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXUEffectInput@@@Z
 *     ??0EffectInput@@QEAA@AEBU0@@Z
 *     ??1CGraphRenderingContext@CExternalEffectGraph@@QEAA@XZ
 *     ?PopTransformInternal@CDrawingContext@@IEAAX_N@Z
 *     ?PushTransformInternal@CDrawingContext@@IEAAJPEBVCVisual@@PEBVCMILMatrix@@_N2@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::lambda_call__lambda_2326946f082da97231d4d6088fdec19c___::_lambda_call__lambda_2326946f082da97231d4d6088fdec19c___
 */

__int64 __fastcall CExternalEffectGraph::Render(
        CExternalEffectGraph *this,
        struct CDrawingContext *a2,
        const struct EffectInput *a3,
        struct EffectInput *a4)
{
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rcx
  int v11; // eax
  const struct EffectInput *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // r14
  __int64 v16; // rcx
  int v17; // eax
  unsigned int v18; // edi
  __int64 v20; // rdx
  struct CDrawingContext **v21; // [rsp+30h] [rbp-D0h] BYREF
  struct CDrawingContext *v22; // [rsp+38h] [rbp-C8h] BYREF
  char v23; // [rsp+40h] [rbp-C0h]
  _BYTE v24[104]; // [rsp+48h] [rbp-B8h] BYREF
  struct CDrawingContext *v25; // [rsp+B0h] [rbp-50h] BYREF
  int v26; // [rsp+B8h] [rbp-48h]
  CExternalEffectGraph *v27; // [rsp+C0h] [rbp-40h]
  struct EffectInput *v28; // [rsp+C8h] [rbp-38h]
  int v29; // [rsp+D0h] [rbp-30h]
  int v30; // [rsp+D4h] [rbp-2Ch]
  _QWORD v31[3]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE v32[416]; // [rsp+F8h] [rbp-8h] BYREF
  __int64 v33; // [rsp+298h] [rbp+198h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C8h] [rbp+1C8h]

  v8 = CDrawingContext::PushTransformInternal(a2, 0LL, (const struct CMILMatrix *)&CMILMatrix::Identity, 0, 1);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      14LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\externaleffectgraph.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  else
  {
    v10 = *((_QWORD *)a3 + 1);
    v22 = a2;
    v23 = 1;
    if ( v10 )
    {
      (*(void (__fastcall **)(__int64, struct CDrawingContext ***))(*(_QWORD *)v10 + 16LL))(v10, &v21);
      v11 = (int)v21;
    }
    else
    {
      v11 = DisplayId::Invalid;
    }
    v26 = v11;
    v25 = a2;
    v29 = -1;
    v30 = -1;
    v31[0] = v32;
    v31[1] = v32;
    v31[2] = &v33;
    v27 = this;
    v28 = a4;
    v12 = EffectInput::EffectInput((EffectInput *)v24, a3);
    detail::vector_facade<EffectInput,detail::buffer_impl<EffectInput,4,1,detail::liberal_expansion_policy>>::emplace_back<EffectInput>(
      v31,
      v12);
    v14 = *((_QWORD *)this + 64);
    v29 = 0;
    v15 = *((_QWORD *)this + 65);
    while ( 1 )
    {
      if ( v14 == v15 )
      {
        CExternalEffectGraph::CGraphRenderingContext::~CGraphRenderingContext(
          (CExternalEffectGraph::CGraphRenderingContext *)&v25,
          v13);
        CDrawingContext::PopTransformInternal(a2, 1);
        return 0LL;
      }
      v16 = *(_QWORD *)(v14 + 56);
      v21 = &v25;
      if ( !v16 )
      {
        std::_Xbad_function_call();
        __debugbreak();
        JUMPOUT(0x18017B51FLL);
      }
      v17 = (*(__int64 (__fastcall **)(__int64, struct CDrawingContext ***))(*(_QWORD *)v16 + 16LL))(v16, &v21);
      v18 = v17;
      if ( v17 < 0 )
      {
        break;
      }
      v14 += 64LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      22LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\externaleffectgraph.cpp",
      (const char *)(unsigned int)v17);
    CExternalEffectGraph::CGraphRenderingContext::~CGraphRenderingContext(
      (CExternalEffectGraph::CGraphRenderingContext *)&v25,
      v20);
    wil::details::lambda_call__lambda_2326946f082da97231d4d6088fdec19c___::_lambda_call__lambda_2326946f082da97231d4d6088fdec19c___((__int64)&v22);
    return v18;
  }
}
