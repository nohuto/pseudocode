/*
 * XREFs of ?CreateRenderTask@CShapeDrawingContext@@QEAAJPEAPEAVCShapeRenderTask@@@Z
 * Callers:
 *     ?CreateRenderTasks@CSpriteVectorShape@@QEAAJPEAVCShapeDrawingContext@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@$$V@?$vector@VCShapeRenderTask@@V?$allocator@VCShapeRenderTask@@@std@@@std@@QEAAPEAVCShapeRenderTask@@QEAV2@@Z
 */

__int64 __fastcall CShapeDrawingContext::CreateRenderTask(CShapeDrawingContext *this, struct CShapeRenderTask **a2)
{
  __int64 *v4; // rcx
  _DWORD *v5; // rdx

  v4 = (__int64 *)((char *)this + 504);
  v5 = (_DWORD *)v4[1];
  if ( v5 == (_DWORD *)v4[2] )
  {
    std::vector<CShapeRenderTask>::_Emplace_reallocate<>(v4, (__int64)v5);
  }
  else
  {
    *v5 = 0;
    v4[1] += 56LL;
  }
  *a2 = (struct CShapeRenderTask *)(*((_QWORD *)this + 64) - 56LL);
  return 0LL;
}
