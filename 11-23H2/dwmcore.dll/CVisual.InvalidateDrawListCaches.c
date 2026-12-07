/*
 * XREFs of ?InvalidateDrawListCaches@CVisual@@QEBAXPEBVCVisualTree@@II@Z
 * Callers:
 *     ?ProcessPostSubgraphBackdropInput@CPreComputeContext@@AEAAJPEAVCVisual@@_N@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 * Callees:
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?Invalidate@CDrawListCache@@QEAAXXZ
 */

void __fastcall CVisual::InvalidateDrawListCaches(CVisual *this, const struct CVisualTree *a2)
{
  __int64 **TreeData; // rax
  __int64 *v3; // rbx
  __int64 *v4; // rdi

  TreeData = CVisual::FindTreeData(this, a2);
  if ( TreeData )
  {
    v3 = TreeData[2];
    v4 = TreeData[3];
    while ( v3 != v4 )
    {
      if ( !*(_DWORD *)v3 && !*((_DWORD *)v3 + 1) )
      {
        CDrawListCache::Invalidate((CDrawListCache *)v3[2]);
      }
      v3 += 3;
    }
  }
}
