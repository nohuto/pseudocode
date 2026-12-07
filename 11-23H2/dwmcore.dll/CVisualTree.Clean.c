/*
 * XREFs of ?Clean@CVisualTree@@IEAAJPEAVCPreComputeContext@@@Z
 * Callers:
 *     ?CleanTrees@CComposition@@IEAAJXZ
 *     ?ComputeBounds@CRedirectedVisualContent@@QEAAXXZ
 *     ?DrawVisual@CRenderDataBounds@@UEAAJPEAVCVisual@@@Z
 *     ?GetBounds@CVisualBitmap@@UEBAJAEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callees:
 *     ??$make_unique@VCPreComputeContext@@$$V$0A@@std@@YA?AV?$unique_ptr@VCPreComputeContext@@U?$default_delete@VCPreComputeContext@@@std@@@0@XZ
 *     ??1CPreComputeContext@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?Initialize@CDirtyRegion@@IEAAX_N@Z
 *     ?Optimize@CDirtyRegion@@QEAAXXZ
 *     ?PreCompute@CPreComputeContext@@IEAAJPEAVCVisualTree@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CVisualTree::Clean(CVisualTree *this, struct CPreComputeContext *a2)
{
  struct CComposition *v2; // rax
  __int64 v4; // rcx
  CPreComputeContext *v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rax
  __int64 i; // rbx
  __int64 j; // rbx
  CPreComputeContext *v15; // rbx
  CPreComputeContext *v16; // rsi
  int v17; // eax
  unsigned int v18; // ebx
  CPreComputeContext **v19; // rax
  CPreComputeContext *v20; // rsi
  __int64 v21; // rcx
  __int64 v22; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CPreComputeContext *v24; // [rsp+40h] [rbp+8h] BYREF
  char v25; // [rsp+50h] [rbp+18h] BYREF

  v2 = g_pComposition;
  v4 = 0LL;
  v5 = a2;
  if ( g_pComposition )
  {
    v4 = *((_QWORD *)g_pComposition + 62);
  }
  if ( *((_QWORD *)this + 14) == v4 )
  {
    goto LABEL_6;
  }
  v6 = *((_QWORD *)this + 8);
  if ( !v6 || !*(_BYTE *)(v6 + 96) )
  {
    goto LABEL_6;
  }
  v15 = 0LL;
  v16 = 0LL;
  if ( !a2 )
  {
    v19 = std::make_unique<CPreComputeContext,,0>(&v24);
    if ( &v25 != (char *)v19 )
    {
      v15 = *v19;
      *v19 = 0LL;
    }
    v20 = v24;
    if ( v24 )
    {
      CPreComputeContext::~CPreComputeContext(v24);
      operator delete(v20);
    }
    v5 = v15;
    v16 = v15;
  }
  v17 = CPreComputeContext::PreCompute(v5, this);
  v18 = v17;
  if ( v17 >= 0 )
  {
    if ( v16 )
    {
      CPreComputeContext::~CPreComputeContext(v16);
      operator delete(v16);
    }
    v2 = g_pComposition;
LABEL_6:
    v7 = 0LL;
    if ( v2 )
    {
      v7 = *((_QWORD *)v2 + 62);
    }
    if ( *((_QWORD *)this + 14) != v7 )
    {
      (*(void (__fastcall **)(CVisualTree *, struct CPreComputeContext *, CPreComputeContext *))(*(_QWORD *)this + 232LL))(
        this,
        a2,
        v5);
      CDirtyRegion::Initialize((CVisualTree *)((char *)this + 104), *((_BYTE *)this + 4714) == 0);
      v8 = (*(__int64 (__fastcall **)(CVisualTree *))(*(_QWORD *)this + 216LL))(this);
      v10 = v8;
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64, CVisualTree *))(*(_QWORD *)v8 + 24LL))(v8, this);
      }
      v11 = (*(__int64 (__fastcall **)(CVisualTree *, __int64, __int64))(*(_QWORD *)this + 216LL))(this, v9, v10);
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 32LL))(v11);
      }
      for ( i = (__int64)(*((_QWORD *)this + 568) - *((_QWORD *)this + 567)) >> 3; (int)i > 0; LODWORD(i) = i - 1 )
      {
        v21 = *(_QWORD *)(*((_QWORD *)this + 567) + 8LL * (unsigned int)(i - 1));
        (*(void (__fastcall **)(__int64, CVisualTree *, char *))(*(_QWORD *)v21 + 24LL))(v21, this, (char *)this + 104);
      }
      CDirtyRegion::Optimize((CVisualTree *)((char *)this + 104));
      for ( j = (__int64)(*((_QWORD *)this + 568) - *((_QWORD *)this + 567)) >> 3; (int)j > 0; LODWORD(j) = j - 1 )
      {
        v22 = *(_QWORD *)(*((_QWORD *)this + 567) + 8LL * (unsigned int)(j - 1));
        (*(void (__fastcall **)(__int64, CVisualTree *, char *))(*(_QWORD *)v22 + 16LL))(v22, this, (char *)this + 104);
      }
    }
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    424LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\resources\\visualtree.cpp",
    (const char *)(unsigned int)v17);
  if ( v16 )
  {
    CPreComputeContext::~CPreComputeContext(v16);
    operator delete(v16);
  }
  return v18;
}
