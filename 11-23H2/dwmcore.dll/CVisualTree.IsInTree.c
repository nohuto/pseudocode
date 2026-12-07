/*
 * XREFs of ?IsInTree@CVisualTree@@QEBA_NPEBVCVisual@@@Z
 * Callers:
 *     ?EnsureVisualTransform@CVisualTree@@QEBAJPEAVCVisual@@@Z
 * Callees:
 *     ?_IsInTree@CVisualTree@@IEBA_NPEBVCVisual@@W4IsInTreeFlags@1@@Z
 */

char __fastcall CVisualTree::IsInTree(CVisualTree *this, const struct CVisual *a2)
{
  return CVisualTree::_IsInTree((__int64)this, (__int64)a2, 0);
}
