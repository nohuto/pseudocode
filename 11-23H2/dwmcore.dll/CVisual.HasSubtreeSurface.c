/*
 * XREFs of ?HasSubtreeSurface@CVisual@@QEBA_NXZ
 * Callers:
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall CVisual::HasSubtreeSurface(CVisual *this)
{
  __int64 v1; // rax

  v1 = (*(__int64 (__fastcall **)(CVisual *))(*(_QWORD *)this + 216LL))(this);
  if ( v1 )
  {
    LOBYTE(v1) = *(_QWORD *)(v1 + 8) != 0LL;
  }
  return v1;
}
