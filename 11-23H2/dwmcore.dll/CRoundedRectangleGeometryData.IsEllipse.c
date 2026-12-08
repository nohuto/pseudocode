/*
 * XREFs of ?IsEllipse@CRoundedRectangleGeometryData@@QEBA_NXZ
 * Callers:
 *     ?CreateNonIntersectedD2DGeometry@CRoundedRectangleShape@@AEBAJPEAPEAUID2D1Geometry@@@Z
 * Callees:
 *     ?AreAllCornerRadiiEqual@CRoundedRectangleGeometryData@@QEBA_NXZ
 *     ?GetBaseRect@CRoundedRectangleGeometryData@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@XZ
 *     __security_check_cookie
 */

char __fastcall CRoundedRectangleGeometryData::IsEllipse(CRoundedRectangleGeometryData *this)
{
  CRoundedRectangleGeometryData *v1; // rcx
  char v2; // al
  __int64 v3; // rcx
  char v4; // dl
  struct D2D_RECT_F v6; // [rsp+20h] [rbp-28h] BYREF

  CRoundedRectangleGeometryData::GetBaseRect((__int64)this, &v6);
  v2 = CRoundedRectangleGeometryData::AreAllCornerRadiiEqual(v1);
  v4 = 0;
  if ( v2
    && COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v6.right - v6.left) - (float)(*(float *)(v3 + 16) + *(float *)(v3 + 16))) & _xmm) <= 0.0000011920929 )
  {
    return COERCE_FLOAT(COERCE_UNSIGNED_INT((float)(v6.bottom - v6.top) - (float)(*(float *)(v3 + 20)
                                                                                + *(float *)(v3 + 20))) & _xmm) <= 0.0000011920929;
  }
  return v4;
}
