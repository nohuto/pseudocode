/*
 * XREFs of ?CollectAdditionalDirtyRectsForSubTrees@CPreComputeContext@@AEAAJPEAVCVisual@@@Z
 * Callers:
 *     ?PreSubgraph@CPreComputeContext@@QEAAJPEBVCVisualTree@@PEA_N@Z
 * Callees:
 *     ?CollectAdditionalDirtyRects@CPreComputeContext@@AEAAJPEAVCVisual@@PEAVSubTreeContext@1@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall CPreComputeContext::CollectAdditionalDirtyRectsForSubTrees(
        CPreComputeContext *this,
        struct CVisual *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rsi
  int v5; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = *(_QWORD *)this;
  v4 = *((_QWORD *)this + 1);
  while ( 1 )
  {
    if ( v2 == v4 )
    {
      return 0LL;
    }
    if ( !*(_DWORD *)(v2 + 444) && !*(_BYTE *)(*(_QWORD *)(v2 + 424) + 4420LL) )
    {
      v5 = CPreComputeContext::CollectAdditionalDirtyRects(this, a2, (struct CPreComputeContext::SubTreeContext *)v2);
      v6 = v5;
      if ( v5 < 0 )
      {
        break;
      }
    }
    v2 += 456LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1640LL,
    (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\precomputecontext.cpp",
    (const char *)(unsigned int)v5);
  return v6;
}
