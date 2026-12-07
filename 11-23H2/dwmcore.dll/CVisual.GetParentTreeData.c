/*
 * XREFs of ?GetParentTreeData@CVisual@@AEBAPEBVCTreeData@@PEBVCVisualTree@@PEAV2@PEA_N@Z
 * Callers:
 *     ?GetWindowBackgroundTreatmentEffectInput@CDrawingContext@@QEBAJAEBUD2D_SIZE_F@@PEAUEffectInput@@@Z
 * Callees:
 *     ?FindTreeData@CVisual@@QEBAPEAVCTreeData@@PEBVCVisualTree@@@Z
 *     ?GetTransformParent@CVisual@@QEBAPEBV1@PEBVCVisualTree@@PEA_N@Z
 */

__int64 **__fastcall CVisual::GetParentTreeData(CVisual **this, CVisual **a2, struct CTreeData *a3, bool *a4)
{
  __int64 **result; // rax
  bool v5; // si
  CVisual *TransformParent; // rax

  result = 0LL;
  v5 = 0;
  if ( this != (CVisual **)a2[8] )
  {
    TransformParent = CVisual::GetTransformParent((CVisual *)this, a2, 0LL);
    if ( TransformParent )
    {
      result = CVisual::FindTreeData(TransformParent, (const struct CVisualTree *)a2);
      v5 = 1;
    }
    else
    {
      result = CVisual::FindTreeData(this[11], (const struct CVisualTree *)a2);
    }
  }
  if ( a4 )
  {
    *a4 = v5;
  }
  return result;
}
