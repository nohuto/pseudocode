/*
 * XREFs of ?IsWorldTransformCurrent@CTreeData@@IEBA_N_K@Z
 * Callers:
 *     ?EnsureVisualTransform@CVisualTree@@QEBAJPEAVCVisual@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CTreeData::IsWorldTransformCurrent(CTreeData *this, unsigned __int64 a2)
{
  return *((_QWORD *)this + 31) >= a2;
}
