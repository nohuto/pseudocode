/*
 * XREFs of ?IsValid@CDrawListBitmap@@QEBA_NXZ
 * Callers:
 *     ?EmitGeometry@CWARPDrawListEntry@@UEBAJPEAVCD3DBatchExecutionContext@@PEBVCRenderingBatchCommand@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CDrawListBitmap::IsValid(CDrawListBitmap *this)
{
  return *((_QWORD *)this + 1) != 0LL;
}
