/*
 * XREFs of _lambda_16c4919e5c7bc2115c075ef4a54f2434_::operator()
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_16c4919e5c7bc2115c075ef4a54f2434__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 * Callees:
 *     ?ExecuteShaders@CGraphRenderingContext@CExternalEffectGraph@@QEBAJII@Z
 *     ?MakeTargetFromSource@CGraphRenderingContext@CExternalEffectGraph@@QEAAIIAEBVMatrix3x2F@D2D1@@@Z
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 *     ?PushTarget@CGraphRenderingContext@CExternalEffectGraph@@QEAAJI@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall lambda_16c4919e5c7bc2115c075ef4a54f2434_::operator()(__int64 a1, __int64 a2)
{
  float *v2; // rax
  float v5; // xmm4_4
  float v6; // xmm2_4
  __int64 v7; // rbx
  unsigned int TargetFromSource; // eax
  int v9; // ebx
  int v10; // eax
  CDrawingContext *v11; // rcx
  __int64 v13; // rdx
  struct D2D_RECT_F v14; // [rsp+20h] [rbp-28h] BYREF
  float v15; // [rsp+30h] [rbp-18h]
  float v16; // [rsp+34h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = *(float **)a1;
  v5 = **(float **)a1;
  if ( COERCE_FLOAT(COERCE_UNSIGNED_INT(v5 - 1.0) & _xmm) < 0.0000011920929
    && COERCE_FLOAT(COERCE_UNSIGNED_INT(v2[1] - 1.0) & _xmm) < 0.0000011920929 )
  {
    return 0LL;
  }
  v6 = v2[1];
  v7 = *(unsigned int *)(a2 + 32);
  v14.top = 0.0;
  v14.right = 0.0;
  v14.bottom = v6;
  v14.left = v5;
  v15 = 0.0 - (float)(v5 * 0.0);
  v16 = 0.0 - (float)(v6 * 0.0);
  TargetFromSource = CExternalEffectGraph::CGraphRenderingContext::MakeTargetFromSource(
                       (CExternalEffectGraph::CGraphRenderingContext *)a2,
                       v7,
                       &v14);
  *(_BYTE *)(104 * v7 + *(_QWORD *)(a2 + 48) + 100) = *(_BYTE *)(a1 + 8);
  v9 = CExternalEffectGraph::CGraphRenderingContext::PushTarget(
         (CExternalEffectGraph::CGraphRenderingContext *)a2,
         TargetFromSource);
  if ( v9 < 0 )
  {
    v13 = 277LL;
  }
  else
  {
    v9 = CExternalEffectGraph::CGraphRenderingContext::ExecuteShaders(
           (CExternalEffectGraph::CGraphRenderingContext *)a2,
           *(_DWORD *)(a1 + 12),
           1u);
    if ( v9 >= 0 )
    {
      v10 = *(_DWORD *)(a2 + 36);
      *(_DWORD *)(a2 + 36) = -1;
      v11 = *(CDrawingContext **)a2;
      *(_DWORD *)(a2 + 32) = v10;
      CDrawingContext::PopLayer(v11);
      return 0LL;
    }
    v13 = 278LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\gaussianblur.cpp",
    (const char *)(unsigned int)v9);
  return (unsigned int)v9;
}
