/*
 * XREFs of ?FlattenToLineSegments@CRegionShape@@UEBAJMPEAPEAVCShape@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyShape@CShape@@QEBAJPEBVCMILMatrix@@PEAPEAV1@@Z
 */

__int64 __fastcall CRegionShape::FlattenToLineSegments(CRegionShape *this, float a2, struct CShape **a3)
{
  return CShape::CopyShape(this, 0LL, a3);
}
