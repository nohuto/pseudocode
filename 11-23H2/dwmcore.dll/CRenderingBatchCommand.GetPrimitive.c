/*
 * XREFs of ?GetPrimitive@CRenderingBatchCommand@@QEBAPEAVCDrawListPrimitive@@XZ
 * Callers:
 *     ?EmitGeometry@CCubeMapRenderingEffect@@UEBAJPEAVCD3DBatchExecutionContext@@PEBVCRenderingBatchCommand@@@Z
 *     ?EmitInstancedGeometry@@YAJPEAVCD3DBatchExecutionContext@@PEBVCRenderingBatchCommand@@@Z
 * Callees:
 *     ?GetPrimitive@CMegaRectBatchCommand@@QEBAPEAVCDrawListPrimitive@@XZ
 */

struct CDrawListPrimitive *__fastcall CRenderingBatchCommand::GetPrimitive(CRenderingBatchCommand *this)
{
  if ( *(_DWORD *)this == 4 )
  {
    return CMegaRectBatchCommand::GetPrimitive(this);
  }
  else
  {
    return *(struct CDrawListPrimitive **)(*((_QWORD *)this + 1) + 64LL);
  }
}
