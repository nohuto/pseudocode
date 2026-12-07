/*
 * XREFs of ?HasAnyRoundedCorners@CRoundedRectangleGeometryData@@QEBA_NXZ
 * Callers:
 *     ?ContainsOnlyPolygons@CRoundedRectangleShape@@UEBA_NXZ
 *     ?CreateNonIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAJPEAPEAUID2D1Geometry@@@Z
 *     ?GetBoundsForOcclusion@CRoundedRectangleShape@@UEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 *     ?TryOptimizedCombinePaths@CShape@@CAJPEAV1@PEBVCMILMatrix@@01W4Enum@MilCombineMode@@PEAPEAV1@@Z
 *     _lambda_130f3fd38fafab82521855fb46aefe92_::operator()
 * Callees:
 *     ?IsRoundedCorner@CRoundedRectangleGeometryData@@QEBA_NW4RoundedCornerIndex@@@Z
 */

char __fastcall CRoundedRectangleGeometryData::HasAnyRoundedCorners(CRoundedRectangleGeometryData *this)
{
  char v1; // r9
  __int64 v3; // rcx
  __int64 v4; // rcx

  if ( *((_BYTE *)this + 52) )
  {
    return CRoundedRectangleGeometryData::IsRoundedCorner((__int64)this, 0);
  }
  if ( *((float *)this + 4) > 0.0 && *((float *)this + 5) > 0.0
    || CRoundedRectangleGeometryData::IsRoundedCorner((__int64)this, 1u)
    || CRoundedRectangleGeometryData::IsRoundedCorner(v3, 2u)
    || CRoundedRectangleGeometryData::IsRoundedCorner(v4, 3u) )
  {
    return 1;
  }
  return v1;
}
