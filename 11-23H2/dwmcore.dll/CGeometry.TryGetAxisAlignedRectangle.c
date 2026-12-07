/*
 * XREFs of ?TryGetAxisAlignedRectangle@CGeometry@@QEAA_NPEBUD2D_SIZE_F@@PEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@Z
 * Callers:
 *     ?CalculateCasterBounds@CProjectedShadowCaster@@QEBA?AV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCVisualTree@@PEA_N@Z
 *     ?IsRectangular@CProjectedShadowCaster@@QEBA_NXZ
 * Callees:
 *     ?GetShapeData@CGeometry@@QEAAJPEBUD2D_SIZE_F@@PEAVCShapePtr@@@Z
 *     ?GetTightBounds@CShapePtr@@QEBAJPEAV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@PEBVCMILMatrix@@@Z
 *     ?IsAxisAlignedRectangle@CShapePtr@@QEBA_NXZ
 *     ?Release@CShapePtr@@QEAAXXZ
 */

char __fastcall CGeometry::TryGetAxisAlignedRectangle(CGeometry *a1, const struct D2D_SIZE_F *a2, _DWORD *a3, int *a4)
{
  CShape *v6; // [rsp+20h] [rbp-18h] BYREF
  char v7; // [rsp+28h] [rbp-10h]

  a3[3] = 0;
  a3[2] = 0;
  a3[1] = 0;
  *a3 = 0;
  v6 = 0LL;
  v7 = 0;
  if ( (int)CGeometry::GetShapeData(a1, a2, (struct CShapePtr *)&v6, a4) >= 0
    && CShapePtr::IsAxisAlignedRectangle(&v6)
    && (int)CShapePtr::GetTightBounds((__int64 *)&v6, (__int64)a3, 0LL) >= 0 )
  {
    CShapePtr::Release((CShapePtr *)&v6);
    return 1;
  }
  else
  {
    CShapePtr::Release((CShapePtr *)&v6);
    return 0;
  }
}
