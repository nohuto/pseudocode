/*
 * XREFs of ?IsRootVisual@CVisualTree@@QEBA_NPEBVCVisual@@@Z
 * Callers:
 *     ?EnsureVisualTransform@CVisualTree@@QEBAJPEAVCVisual@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CVisualTree::IsRootVisual(const struct CVisual **this, const struct CVisual *a2)
{
  return a2 == this[8];
}
