/*
 * XREFs of ?ExecuteShaders@CGraphRenderingContext@CExternalEffectGraph@@QEBAJII@Z
 * Callers:
 *     _lambda_16c4919e5c7bc2115c075ef4a54f2434_::operator()
 *     std::_Func_impl_no_alloc__lambda_0275559317280799f33d3844855e86e6__long_CExternalEffectGraph::CGraphRenderingContext___::_Do_call
 * Callees:
 *     ??0EffectStage@@QEAA@XZ
 *     ??1?$com_ptr_t@VCComputeScribbleFramebuffer@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@VCGeometryOnlyDrawListBrush@@U?$default_delete@VCGeometryOnlyDrawListBrush@@@std@@@std@@QEAA@XZ
 *     ??1EffectInput@@QEAA@XZ
 *     ??1EffectStage@@QEAA@XZ
 *     ??3@YAXPEAX@Z
 *     ??4EffectInput@@QEAAAEAU0@AEBU0@@Z
 *     ??_ECGeometryOnlyDrawListBrush@@UEAAPEAXI@Z
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z
 *     ?Create@CGeometryOnlyDrawListBrush@@SAJPEAPEAV1@@Z
 *     ?GetObjectCache@CThreadContext@@SAPEAVCObjectCache@@PEAVCGeometryOnlyDrawListBrush@@@Z
 *     ?InternalCreate@CDrawListCache@@CAJ_NPEAPEAV1@@Z
 *     ?InternalRelease@?$CMILRefCountBaseT@UIMILRefCount@@@@IEAAKXZ
 *     ?Invalidate@CDrawListCache@@QEAAXXZ
 *     ?Render@CDrawListCache@@QEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateDrawListCache@CBrushRenderingGraph@@IEAAJPEAVCDrawingContext@@PEBVCDrawListBrush@@PEAUEffectStage@@IPEAVCDrawListCache@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall CExternalEffectGraph::CGraphRenderingContext::ExecuteShaders(
        CExternalEffectGraph::CGraphRenderingContext *this,
        int a2,
        unsigned int a3)
{
  int v6; // eax
  int v7; // ebx
  CGeometryOnlyDrawListBrush *v8; // rcx
  unsigned int v9; // xmm1_4
  int v10; // esi
  unsigned int v11; // xmm0_4
  _BYTE *v12; // rax
  struct CDrawListCache *v13; // rbx
  int updated; // eax
  int v15; // r14d
  int v16; // eax
  __int64 v17; // r14
  EffectInput *v18; // r15
  _QWORD *v19; // rdi
  struct CObjectCache *ObjectCache; // rax
  void *lpMem; // [rsp+30h] [rbp-D0h] BYREF
  CDrawListCache *v23; // [rsp+38h] [rbp-C8h] BYREF
  struct CGeometryOnlyDrawListBrush *v24[2]; // [rsp+40h] [rbp-C0h] BYREF
  char v25; // [rsp+50h] [rbp-B0h]
  _DWORD v26[2]; // [rsp+60h] [rbp-A0h] BYREF
  char v27[416]; // [rsp+68h] [rbp-98h] BYREF
  char v28; // [rsp+208h] [rbp+108h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+258h] [rbp+158h]

  v23 = 0LL;
  v6 = CDrawListCache::InternalCreate(1, &v23);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      162LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\externaleffectgraph.cpp",
      (const char *)(unsigned int)v6);
LABEL_24:
    wil::com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>::~com_ptr_t<CComputeScribbleFramebuffer,wil::err_returncode_policy>((volatile signed __int32 **)&v23);
    return (unsigned int)v7;
  }
  lpMem = 0LL;
  v24[1] = 0LL;
  v24[0] = (struct CGeometryOnlyDrawListBrush *)&lpMem;
  v25 = 1;
  v7 = CGeometryOnlyDrawListBrush::Create(&v24[1]);
  if ( v25 )
  {
    v8 = *(CGeometryOnlyDrawListBrush **)v24[0];
    *(_QWORD *)v24[0] = v24[1];
    if ( v8 )
    {
      CGeometryOnlyDrawListBrush::`vector deleting destructor'(v8, 1);
    }
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      165LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\externaleffectgraph.cpp",
      (const char *)(unsigned int)v7);
    std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>((CGeometryOnlyDrawListBrush **)&lpMem);
    goto LABEL_24;
  }
  v9 = *((_DWORD *)this + 10);
  v10 = 0;
  v11 = *((_DWORD *)this + 11);
  v12 = lpMem;
  v24[0] = 0LL;
  v13 = v23;
  *((_DWORD *)lpMem + 12) = 0;
  v24[1] = (struct CGeometryOnlyDrawListBrush *)__PAIR64__(v11, v9);
  v12[52] = 1;
  *((_OWORD *)v12 + 2) = *(_OWORD *)v24;
  if ( a3 )
  {
    while ( 1 )
    {
      EffectStage::EffectStage((EffectStage *)v26);
      v26[1] = 1;
      v26[0] = v10 + a2;
      EffectInput::operator=((__int64)v27, *((_QWORD *)this + 6) + 104LL * *((unsigned int *)this + 8));
      updated = CBrushRenderingGraph::UpdateDrawListCache(
                  *((CBrushRenderingGraph **)this + 2),
                  *(struct CDrawingContext **)this,
                  (const struct CDrawListBrush *)lpMem,
                  (struct EffectStage *)v26,
                  0,
                  v13);
      v15 = updated;
      if ( updated < 0 )
      {
        break;
      }
      v16 = CDrawListCache::Render((__int64)v13, *(CDrawingContext **)this, (CMILMatrix *)&CMILMatrix::Identity, 1.0);
      v15 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          190LL,
          (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\externaleffectgraph.cpp",
          (const char *)(unsigned int)v16);
        `vector destructor iterator'(v27, 104LL, 4LL, (void (__fastcall *)(char *))EffectInput::~EffectInput);
        goto LABEL_23;
      }
      CDrawListCache::Invalidate(v13);
      v17 = 4LL;
      v18 = (EffectInput *)&v28;
      do
      {
        v18 = (EffectInput *)((char *)v18 - 104);
        EffectInput::~EffectInput(v18);
        --v17;
      }
      while ( v17 );
      if ( ++v10 >= a3 )
      {
        goto LABEL_12;
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      182LL,
      (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\effects\\externaleffectgraph.cpp",
      (const char *)(unsigned int)updated);
    EffectStage::~EffectStage((EffectStage *)v26);
LABEL_23:
    std::unique_ptr<CGeometryOnlyDrawListBrush>::~unique_ptr<CGeometryOnlyDrawListBrush>((CGeometryOnlyDrawListBrush **)&lpMem);
    v7 = v15;
    goto LABEL_24;
  }
LABEL_12:
  v19 = lpMem;
  if ( lpMem )
  {
    ObjectCache = CThreadContext::GetObjectCache(v8);
    if ( *((_DWORD *)ObjectCache + 1) >= *(_DWORD *)ObjectCache )
    {
      operator delete(v19);
    }
    else
    {
      *v19 = *((_QWORD *)ObjectCache + 1);
      ++*((_DWORD *)ObjectCache + 1);
      *((_QWORD *)ObjectCache + 1) = v19;
    }
  }
  if ( v13 )
  {
    CMILRefCountBaseT<IMILRefCount>::InternalRelease((volatile signed __int32 *)v13);
  }
  return 0LL;
}
